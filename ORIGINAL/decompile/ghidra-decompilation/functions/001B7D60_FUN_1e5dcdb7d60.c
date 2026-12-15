/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb7d60
 * RVA: 0x1B7D60
 * Ghidra symbol: FUN_1e5dcdb7d60
 * Signature: undefined FUN_1e5dcdb7d60(void)
 */

undefined8 FUN_1e5dcdb7d60(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if ((ulonglong)(longlong)param_1 < 0x81) {
    lVar1 = (longlong)param_1 * 0x28;
    uVar2 = *(ulonglong *)(&DAT_1e5dd3d4b10 + lVar1);
    if ((uVar2 == 0) || (uVar2 < 2)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)
               (*(longlong *)(&DAT_1e5dd3d4af8 + lVar1) +
               (*(longlong *)(&DAT_1e5dd3d4b08 + lVar1) + (uVar2 - 1) &
               *(longlong *)(&DAT_1e5dd3d4b00 + lVar1) - 1U) * 8);
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc15010();
}

