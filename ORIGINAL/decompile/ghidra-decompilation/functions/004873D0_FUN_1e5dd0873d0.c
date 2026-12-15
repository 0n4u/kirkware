/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0873d0
 * RVA: 0x4873D0
 * Ghidra symbol: FUN_1e5dd0873d0
 * Signature: undefined FUN_1e5dd0873d0(void)
 */

undefined4 *
FUN_1e5dd0873d0(undefined4 *param_1,uint *param_2,byte *param_3,byte *param_4,longlong param_5,
               uint param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  do {
    if (param_3 == param_4) {
      *param_2 = uVar3;
      *param_1 = 1;
LAB_1e5dd08743a:
      *(byte **)(param_1 + 2) = param_3;
      return param_1;
    }
    bVar1 = *param_3;
    bVar2 = bVar1 | 0x20;
    if (0x19 < (byte)(bVar1 + 0xbf)) {
      bVar2 = bVar1;
    }
    if (bVar2 != *(byte *)((ulonglong)uVar3 + param_5)) {
      *param_1 = 2;
      *param_2 = 0;
      goto LAB_1e5dd08743a;
    }
    uVar3 = uVar3 + 1;
    if (uVar3 == param_6) {
      *param_1 = 0;
      *param_2 = 0;
      goto LAB_1e5dd08743a;
    }
    param_3 = param_3 + 1;
  } while( true );
}

