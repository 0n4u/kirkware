/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8710
 * RVA: 0x1D8710
 * Ghidra symbol: FUN_1e5dcdd8710
 * Signature: undefined FUN_1e5dcdd8710(void)
 */

ulonglong FUN_1e5dcdd8710(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  undefined1 local_28 [32];
  
  pcVar6 = "window_context";
  if (param_1 != (char *)0x0) {
    pcVar6 = param_1;
  }
  iVar3 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),pcVar6);
  cVar1 = FUN_1e5dcdd4530(1);
  if (cVar1 != '\0') {
    cVar1 = FUN_1e5dcdd3420(0x20);
    if (cVar1 != '\0') {
      FUN_1e5dcdd7ee0(iVar3,1);
    }
  }
  uVar4 = (ulonglong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0);
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (lVar5 = uVar4 * 0x38, uVar4 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4ad8),
     *(int *)(lVar5 + uVar4) == iVar3)) {
    FUN_1e5dcdc65b0(local_28,0x14,"##Popup_%08x",iVar3);
    bVar2 = FUN_1e5dcdd0520(local_28,0,0x4000141);
    if (bVar2 == 0) {
      FUN_1e5dcdd8650();
    }
    return (ulonglong)bVar2;
  }
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  return uVar4 & 0xffffffffffffff00;
}

