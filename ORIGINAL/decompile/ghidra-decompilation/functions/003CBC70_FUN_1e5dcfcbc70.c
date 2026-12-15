/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcbc70
 * RVA: 0x3CBC70
 * Ghidra symbol: FUN_1e5dcfcbc70
 * Signature: undefined FUN_1e5dcfcbc70(void)
 */

void FUN_1e5dcfcbc70(undefined8 param_1)

{
  undefined4 *puVar1;
  _JBTYPE *_Buf;
  
  puVar1 = (undefined4 *)FUN_1e5dd0450b0();
  *puVar1 = 0x40;
  _Buf = (_JBTYPE *)FUN_1e5dd045150(param_1,longjmp,0x100);
                    /* WARNING: Subroutine does not return */
  longjmp(_Buf,1);
}

