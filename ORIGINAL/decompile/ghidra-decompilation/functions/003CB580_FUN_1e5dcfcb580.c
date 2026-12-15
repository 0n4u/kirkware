/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcb580
 * RVA: 0x3CB580
 * Ghidra symbol: FUN_1e5dcfcb580
 * Signature: undefined FUN_1e5dcfcb580(void)
 */

int FUN_1e5dcfcb580(undefined8 param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int local_res18 [2];
  
  uVar3 = 0;
  local_res18[0] = 0;
  iVar2 = 0;
  while( true ) {
    bVar1 = FUN_1e5dcf7a430(param_1,local_res18);
    if (local_res18[0] != 0) {
      return local_res18[0];
    }
    if ((iVar2 == 0) && (bVar1 == 0x80)) {
      return 8;
    }
    if ((uVar3 & 0xfe000000) != 0) {
      return 8;
    }
    uVar3 = bVar1 & 0x7f | uVar3 << 7;
    if (-1 < (char)bVar1) break;
    iVar2 = iVar2 + 1;
    if (4 < iVar2) {
      return 8;
    }
  }
  *param_2 = uVar3;
  return 0;
}

