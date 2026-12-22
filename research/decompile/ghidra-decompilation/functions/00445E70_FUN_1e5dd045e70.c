/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd045e70
 * RVA: 0x445E70
 * Ghidra symbol: FUN_1e5dd045e70
 * Signature: undefined FUN_1e5dd045e70(void)
 */

void FUN_1e5dd045e70(longlong param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  double dVar6;
  
  if ((*(longlong *)(param_1 + 0x2c8) != 0) || (*(longlong *)(param_1 + 0x2d0) != 0)) {
    FUN_1e5dd045270(param_1,"gamma table being rebuilt");
    FUN_1e5dd047430(param_1);
  }
  if (param_2 < 9) {
    if (*(int *)(param_1 + 0x2c4) < 1) {
      uVar2 = 100000;
    }
    else {
      uVar2 = FUN_1e5dd048680(*(undefined4 *)(param_1 + 0x4c0));
    }
    FUN_1e5dd045ce0(param_1,param_1 + 0x2c8,uVar2);
    if ((*(uint *)(param_1 + 0x16c) & 0x600080) == 0) {
      return;
    }
    uVar2 = FUN_1e5dd048630(*(undefined4 *)(param_1 + 0x4c0));
    FUN_1e5dd045ce0(param_1,param_1 + 0x2e0,uVar2);
    if (*(int *)(param_1 + 0x2c4) < 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x4c0);
    }
    else {
      uVar2 = FUN_1e5dd048630();
    }
    FUN_1e5dd045ce0(param_1,param_1 + 0x2d8,uVar2);
    return;
  }
  if ((*(byte *)(param_1 + 0x287) & 2) == 0) {
    bVar4 = *(byte *)(param_1 + 0x2fb);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x2f9);
    if (*(byte *)(param_1 + 0x2f9) <= *(byte *)(param_1 + 0x2f8)) {
      bVar1 = *(byte *)(param_1 + 0x2f8);
    }
    bVar4 = *(byte *)(param_1 + 0x2fa);
    if (*(byte *)(param_1 + 0x2fa) <= bVar1) {
      bVar4 = bVar1;
    }
  }
  bVar1 = 0x10 - bVar4;
  if (0xe < (byte)(bVar4 - 1)) {
    bVar1 = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x16c) & 0x4000400;
  if ((uVar3 == 0) || (4 < bVar1)) {
    iVar5 = *(int *)(param_1 + 0x2c4);
    if (8 < bVar1) {
      bVar1 = 8;
    }
    *(uint *)(param_1 + 0x2c0) = (uint)bVar1;
    if (uVar3 == 0) {
      if (iVar5 < 1) {
        uVar2 = 100000;
      }
      else {
        uVar2 = FUN_1e5dd048680(*(undefined4 *)(param_1 + 0x4c0));
      }
      FUN_1e5dd0458f0(param_1,param_1 + 0x2d0,(uint)bVar1,uVar2);
      goto LAB_1e5dd046082;
    }
  }
  else {
    bVar1 = 5;
    iVar5 = *(int *)(param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x2c0) = 5;
  }
  if (iVar5 < 1) {
    iVar5 = 100000;
  }
  else {
    dVar6 = (double)FUN_1e5dd0d7be0((double)*(int *)(param_1 + 0x4c0) * 1e-05 * (double)iVar5 + 0.5)
    ;
    iVar5 = 0;
    if ((dVar6 <= 2147483647.0) && (iVar5 = 0, -2147483648.0 <= dVar6)) {
      iVar5 = (int)dVar6;
    }
  }
  FUN_1e5dd045ae0(param_1,param_1 + 0x2d0,bVar1,iVar5);
LAB_1e5dd046082:
  if ((*(uint *)(param_1 + 0x16c) & 0x600080) != 0) {
    uVar2 = FUN_1e5dd048630(*(undefined4 *)(param_1 + 0x4c0));
    FUN_1e5dd0458f0(param_1,param_1 + 0x2f0,bVar1,uVar2);
    if (*(int *)(param_1 + 0x2c4) < 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x4c0);
    }
    else {
      uVar2 = FUN_1e5dd048630();
    }
    FUN_1e5dd0458f0(param_1,param_1 + 0x2e8,bVar1,uVar2);
  }
  return;
}

