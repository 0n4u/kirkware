/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffd290
 * RVA: 0x3FD290
 * Ghidra symbol: FUN_1e5dcffd290
 * Signature: undefined FUN_1e5dcffd290(void)
 */

ulonglong FUN_1e5dcffd290(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE;
  char cVar2;
  ulonglong uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == 0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(lVar1 + 0x3e0) + 0x58);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcffd2d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,lVar1,param_2);
    return uVar3;
  }
  bVar6 = false;
  bVar5 = ((byte)*(undefined4 *)(param_1 + 0x14c) & 0x15) == 1;
  if (bVar5) {
    *param_2 = *(undefined8 *)(lVar1 + 0x400);
  }
  uVar3 = (ulonglong)bVar5;
  cVar2 = FUN_1e5dcffee10();
  if (cVar2 != '\0') {
    uVar4 = (uint)bVar5;
    if ((*(longlong *)(lVar1 + 0x400) != *(longlong *)(lVar1 + 0x408)) || (uVar4 == 0)) {
      bVar6 = uVar4 != 0;
      param_2[bVar6] = *(longlong *)(lVar1 + 0x408);
    }
    uVar3 = (ulonglong)(uVar4 | 1 << bVar6 + 0x10);
  }
  return uVar3;
}

