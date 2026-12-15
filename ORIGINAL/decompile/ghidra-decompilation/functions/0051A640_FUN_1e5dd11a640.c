/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a640
 * RVA: 0x51A640
 * Ghidra symbol: FUN_1e5dd11a640
 * Signature: undefined FUN_1e5dd11a640(void)
 */

undefined4 FUN_1e5dd11a640(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  
  lVar1 = param_1 + 0x10;
  uVar3 = FUN_1e5dd10b1f0(lVar1);
  if ((*(ulonglong *)(param_1 + 8) == uVar3) && (*(ulonglong *)(param_1 + 8) < 0x401)) {
    iVar2 = FUN_1e5dd105390(lVar1,0);
    if (0 < iVar2) {
      iVar2 = FUN_1e5dd108150(lVar1,0);
      if (iVar2 != 0) {
        param_1 = param_1 + 0x20;
        iVar2 = FUN_1e5dd105390(param_1,0);
        if (0 < iVar2) {
          uVar3 = FUN_1e5dd1052e0(lVar1);
          if (0x7f < uVar3) {
            iVar2 = FUN_1e5dd108150(param_1,0);
            if (iVar2 != 0) {
              uVar3 = FUN_1e5dd1052e0(param_1);
              if (1 < uVar3) {
                iVar2 = FUN_1e5dd1053e0(param_1,lVar1);
                uVar4 = 0xffffbe00;
                if (iVar2 < 0) {
                  uVar4 = 0;
                }
                return uVar4;
              }
            }
          }
        }
      }
    }
  }
  return 0xffffbe00;
}

