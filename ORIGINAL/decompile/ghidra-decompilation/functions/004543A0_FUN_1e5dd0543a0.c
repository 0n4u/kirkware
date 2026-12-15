/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0543a0
 * RVA: 0x4543A0
 * Ghidra symbol: FUN_1e5dd0543a0
 * Signature: undefined FUN_1e5dd0543a0(void)
 */

void FUN_1e5dd0543a0(longlong param_1,longlong param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x28d);
  uVar4 = (ulonglong)bVar1;
  if (bVar1 < 8) {
    *(undefined4 *)(param_1 + 0x494) = 0x11;
    lVar3 = -uVar4 + 8;
    FUN_1e5dd04db90(param_1,param_2 + 0x2c + uVar4,lVar3);
    *(undefined1 *)(param_1 + 0x28d) = 8;
    iVar2 = FUN_1e5dd048720(param_2 + 0x2c,uVar4,lVar3);
    if (iVar2 != 0) {
      if ((bVar1 < 4) && (iVar2 = FUN_1e5dd048720(param_2 + 0x2c,bVar1,-uVar4 + 4), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd044cd0(param_1,"Not a PNG file");
      }
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd044cd0(param_1,"PNG file corrupted by ASCII conversion");
    }
    if (bVar1 < 3) {
      *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 0x1000;
    }
  }
  return;
}

