/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8440
 * RVA: 0x1D8440
 * Ghidra symbol: FUN_1e5dcdd8440
 * Signature: undefined FUN_1e5dcdd8440(void)
 */

ulonglong FUN_1e5dcdd8440(int param_1,uint param_2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined1 local_28 [32];
  
  uVar2 = (ulonglong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0);
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (lVar3 = uVar2 * 0x38, uVar2 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4ad8),
     *(int *)(lVar3 + uVar2) == param_1)) {
    if ((param_2 >> 0x1c & 1) == 0) {
      pcVar4 = "##Popup_%08x";
    }
    else {
      param_1 = *(int *)(DAT_1e5dd3ea8c8 + 0x4b00);
      pcVar4 = "##Menu_%02d";
    }
    FUN_1e5dcdc65b0(local_28,0x14,pcVar4,param_1);
    bVar1 = FUN_1e5dcdd0520(local_28,0,param_2 | 0x4000000);
    if (bVar1 == 0) {
      FUN_1e5dcdd8650();
    }
    return (ulonglong)bVar1;
  }
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  return uVar2 & 0xffffffffffffff00;
}

