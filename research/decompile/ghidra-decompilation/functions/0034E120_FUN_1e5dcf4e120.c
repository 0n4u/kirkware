/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4e120
 * RVA: 0x34E120
 * Ghidra symbol: FUN_1e5dcf4e120
 * Signature: undefined FUN_1e5dcf4e120(void)
 */

char FUN_1e5dcf4e120(longlong *param_1,int param_2)

{
  short *psVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  lVar5 = 0;
  while ((*(int *)((longlong)param_1 + 0x9c) != 0 ||
         (FUN_1e5dcf4cd20(param_1), *(int *)((longlong)param_1 + 0x9c) != 0))) {
    *(undefined4 *)(param_1 + 0x11) = 0;
    bVar2 = *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10]);
    *(undefined2 *)(param_1[0x2df] + (ulonglong)*(uint *)((longlong)param_1 + 0x16f4) * 2) = 0;
    *(byte *)((ulonglong)*(uint *)((longlong)param_1 + 0x16f4) + param_1[0x2dd]) = bVar2;
    *(int *)((longlong)param_1 + 0x16f4) = *(int *)((longlong)param_1 + 0x16f4) + 1;
    psVar1 = (short *)((longlong)param_1 + (ulonglong)bVar2 * 4 + 0xbc);
    *psVar1 = *psVar1 + 1;
    iVar6 = *(int *)((longlong)param_1 + 0x94) + 1;
    *(int *)((longlong)param_1 + 0x9c) = *(int *)((longlong)param_1 + 0x9c) + -1;
    *(int *)((longlong)param_1 + 0x94) = iVar6;
    if (*(int *)((longlong)param_1 + 0x16f4) == (int)param_1[0x2de] + -1) {
      uVar3 = *(uint *)((longlong)param_1 + 0x84);
      lVar4 = lVar5;
      if (-1 < (int)uVar3) {
        lVar4 = (ulonglong)uVar3 + param_1[10];
      }
      FUN_1e5dcf506e0(param_1,lVar4,iVar6 - uVar3,0);
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      FUN_1e5dcf4be60(*param_1);
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
  }
  if (param_2 == 0) {
    return '\0';
  }
  *(undefined4 *)((longlong)param_1 + 0x170c) = 0;
  if (param_2 != 4) {
    if (*(int *)((longlong)param_1 + 0x16f4) != 0) {
      uVar3 = *(uint *)((longlong)param_1 + 0x84);
      if (-1 < (int)uVar3) {
        lVar5 = (ulonglong)uVar3 + param_1[10];
      }
      FUN_1e5dcf506e0(param_1,lVar5,*(int *)((longlong)param_1 + 0x94) - uVar3,0);
      *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
      FUN_1e5dcf4be60(*param_1);
      if (*(int *)(*param_1 + 0x18) == 0) {
        return '\0';
      }
    }
    return '\x01';
  }
  uVar3 = *(uint *)((longlong)param_1 + 0x84);
  if (-1 < (int)uVar3) {
    lVar5 = (ulonglong)uVar3 + param_1[10];
  }
  FUN_1e5dcf506e0(param_1,lVar5,*(int *)((longlong)param_1 + 0x94) - uVar3,1);
  *(undefined4 *)((longlong)param_1 + 0x84) = *(undefined4 *)((longlong)param_1 + 0x94);
  FUN_1e5dcf4be60(*param_1);
  return (*(int *)(*param_1 + 0x18) != 0) + '\x02';
}

