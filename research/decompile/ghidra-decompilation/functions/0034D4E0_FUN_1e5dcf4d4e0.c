/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4d4e0
 * RVA: 0x34D4E0
 * Ghidra symbol: FUN_1e5dcf4d4e0
 * Signature: undefined FUN_1e5dcf4d4e0(void)
 */

char FUN_1e5dcf4d4e0(longlong *param_1,int param_2)

{
  longlong *plVar1;
  short *psVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  uint *puVar9;
  short sVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  
  lVar8 = 0;
  do {
    uVar12 = *(uint *)((longlong)param_1 + 0x9c);
    if (uVar12 < 0x106) {
      FUN_1e5dcf4cd20(param_1);
      uVar12 = *(uint *)((longlong)param_1 + 0x9c);
      if ((uVar12 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar12 == 0) {
        uVar12 = *(uint *)((longlong)param_1 + 0x94);
        uVar5 = 2;
        if (uVar12 < 2) {
          uVar5 = uVar12;
        }
        *(uint *)((longlong)param_1 + 0x170c) = uVar5;
        if (param_2 == 4) {
          uVar5 = *(uint *)((longlong)param_1 + 0x84);
          if (-1 < (int)uVar5) {
            lVar8 = (ulonglong)uVar5 + param_1[10];
          }
          FUN_1e5dcf506e0(param_1,lVar8,uVar12 - uVar5,1);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_1e5dcf4be60(*param_1);
          return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
        }
        if (*(int *)((longlong)param_1 + 0x16f4) != 0) {
          uVar5 = *(uint *)((longlong)param_1 + 0x84);
          if (-1 < (int)uVar5) {
            lVar8 = (ulonglong)uVar5 + param_1[10];
          }
          FUN_1e5dcf506e0(param_1,lVar8,uVar12 - uVar5,0);
          *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
          FUN_1e5dcf4be60(*param_1);
          if (*(int *)(*param_1 + 0x18) == 0) {
            return '\0';
          }
        }
        return '\x01';
      }
    }
    puVar9 = (uint *)((longlong)param_1 + 0x94);
    if (2 < uVar12) {
      uVar12 = ((int)param_1[0xe] << ((byte)(int)param_1[0x10] & 0x1f) ^
               (uint)*(byte *)((ulonglong)(*puVar9 + 2) + param_1[10])) &
               *(uint *)((longlong)param_1 + 0x7c);
      *(uint *)(param_1 + 0xe) = uVar12;
      *(undefined2 *)(param_1[0xc] + (ulonglong)(*puVar9 & *(uint *)((longlong)param_1 + 0x4c)) * 2)
           = *(undefined2 *)(param_1[0xd] + (ulonglong)uVar12 * 2);
      uVar11 = *(ushort *)
                (param_1[0xc] + (ulonglong)(*puVar9 & *(uint *)((longlong)param_1 + 0x4c)) * 2);
      *(short *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) = (short)*puVar9;
      if ((uVar11 != 0) && (*puVar9 - (uint)uVar11 <= *(int *)((longlong)param_1 + 0x44) - 0x106U))
      {
        uVar4 = FUN_1e5dcf4cb60(param_1);
        *(undefined4 *)(param_1 + 0x11) = uVar4;
      }
    }
    if (*(uint *)(param_1 + 0x11) < 3) {
      bVar3 = *(byte *)((ulonglong)*puVar9 + param_1[10]);
      *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar3;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar2 = (short *)((longlong)param_1 + (ulonglong)bVar3 * 4 + 0xbc);
      *psVar2 = *psVar2 + 1;
      bVar13 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
      uVar12 = *puVar9 + 1;
      *puVar9 = uVar12;
    }
    else {
      bVar3 = (char)*(uint *)(param_1 + 0x11) - 3;
      sVar10 = *(short *)puVar9 - (short)param_1[0x13];
      *(short *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = sVar10;
      uVar11 = sVar10 - 1;
      *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar3;
      *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
      psVar2 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_1e5dd25ef00)[bVar3] * 4 + 0x4c0)
      ;
      *psVar2 = *psVar2 + 1;
      if (uVar11 < 0x100) {
        uVar6 = (ulonglong)uVar11;
      }
      else {
        uVar6 = (ulonglong)((uVar11 >> 7) + 0x100);
      }
      psVar2 = (short *)((longlong)param_1 + (ulonglong)(byte)(&DAT_1e5dd25ed00)[uVar6] * 4 + 0x9b0)
      ;
      *psVar2 = *psVar2 + 1;
      uVar12 = *(uint *)(param_1 + 0x11);
      bVar13 = *(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1;
      uVar5 = *(int *)((longlong)param_1 + 0x9c) - uVar12;
      *(uint *)((longlong)param_1 + 0x9c) = uVar5;
      if ((*(uint *)(param_1 + 0x15) < uVar12) || (uVar5 < 3)) {
        uVar12 = *(int *)((longlong)param_1 + 0x94) + uVar12;
        *(uint *)((longlong)param_1 + 0x94) = uVar12;
        *(undefined4 *)(param_1 + 0x11) = 0;
        uVar5 = (uint)*(byte *)((ulonglong)uVar12 + param_1[10]);
        *(uint *)(param_1 + 0xe) = uVar5;
        *(uint *)(param_1 + 0xe) =
             (uVar5 << ((byte)(int)param_1[0x10] & 0x1f) ^
             (uint)*(byte *)((ulonglong)(uVar12 + 1) + param_1[10])) &
             *(uint *)((longlong)param_1 + 0x7c);
      }
      else {
        *(uint *)(param_1 + 0x11) = uVar12 - 1;
        do {
          *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + 1;
          uVar12 = ((uint)*(byte *)((ulonglong)(*(uint *)((longlong)param_1 + 0x94) + 2) +
                                   param_1[10]) ^
                   (int)param_1[0xe] << ((byte)(int)param_1[0x10] & 0x1f)) &
                   *(uint *)((longlong)param_1 + 0x7c);
          *(uint *)(param_1 + 0xe) = uVar12;
          *(undefined2 *)
           (param_1[0xc] +
           (ulonglong)(*(uint *)((longlong)param_1 + 0x94) & *(uint *)((longlong)param_1 + 0x4c)) *
           2) = *(undefined2 *)(param_1[0xd] + (ulonglong)uVar12 * 2);
          *(undefined2 *)(param_1[0xd] + (ulonglong)*(uint *)(param_1 + 0xe) * 2) =
               *(undefined2 *)((longlong)param_1 + 0x94);
          plVar1 = param_1 + 0x11;
          *(int *)plVar1 = (int)*plVar1 + -1;
        } while ((int)*plVar1 != 0);
        uVar12 = *(int *)((longlong)param_1 + 0x94) + 1;
        *(uint *)((longlong)param_1 + 0x94) = uVar12;
      }
    }
    if (bVar13) {
      uVar5 = *(uint *)((longlong)param_1 + 0x84);
      lVar7 = lVar8;
      if (-1 < (int)uVar5) {
        lVar7 = (ulonglong)uVar5 + param_1[10];
      }
      FUN_1e5dcf506e0(param_1,lVar7,uVar12 - uVar5,0);
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      FUN_1e5dcf4be60(*param_1);
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
  } while( true );
}

