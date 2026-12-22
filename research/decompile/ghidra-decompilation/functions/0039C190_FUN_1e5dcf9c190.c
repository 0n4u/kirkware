/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9c190
 * RVA: 0x39C190
 * Ghidra symbol: FUN_1e5dcf9c190
 * Signature: undefined FUN_1e5dcf9c190(void)
 */

ulonglong FUN_1e5dcf9c190(longlong param_1,void *param_2,ulonglong param_3)

{
  short sVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  short sVar5;
  uint local_res20 [2];
  
  uVar3 = FUN_1e5dcf7aad0(param_1,0);
  if ((int)uVar3 == 0) {
    sVar1 = FUN_1e5dcf7a940(param_1,local_res20);
    uVar3 = (ulonglong)local_res20[0];
    sVar5 = 0;
    if ((local_res20[0] == 0) && (sVar5 = sVar1, (ushort)(sVar1 + 0x7fffU) < 2)) {
      FUN_1e5dcf7a800(param_1,local_res20);
      uVar3 = (ulonglong)local_res20[0];
    }
    if (((int)uVar3 == 0) &&
       (((sVar5 == -0x7fff || (uVar3 = FUN_1e5dcf7aad0(param_1,0), (int)uVar3 == 0)) &&
        (uVar3 = FUN_1e5dcf79e20(param_1,param_3 & 0xffffffff), (int)uVar3 == 0)))) {
      iVar2 = memcmp(*(void **)(param_1 + 0x38),param_2,param_3);
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar4 = 2;
      }
      FUN_1e5dcf79f60(param_1);
      uVar3 = (ulonglong)uVar4;
    }
  }
  return uVar3;
}

