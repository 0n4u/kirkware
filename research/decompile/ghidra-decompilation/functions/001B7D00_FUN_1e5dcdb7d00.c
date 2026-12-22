/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb7d00
 * RVA: 0x1B7D00
 * Ghidra symbol: FUN_1e5dcdb7d00
 * Signature: undefined FUN_1e5dcdb7d00(void)
 */

undefined8 FUN_1e5dcdb7d00(int param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((ulonglong)(longlong)param_1 < 0x81) {
    lVar1 = (longlong)param_1 * 0x28;
    if ((*(ulonglong *)(&DAT_1e5dd3d4b10 + lVar1) == 0) ||
       (*(ulonglong *)(&DAT_1e5dd3d4b10 + lVar1) < 2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)
               (*(longlong *)(&DAT_1e5dd3d4af8 + lVar1) +
               (*(longlong *)(&DAT_1e5dd3d4b00 + lVar1) - 1U &
               *(ulonglong *)(&DAT_1e5dd3d4b08 + lVar1)) * 8);
    }
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc15010();
}

