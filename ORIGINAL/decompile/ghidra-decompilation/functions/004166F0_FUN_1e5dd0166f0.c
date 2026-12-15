/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0166f0
 * RVA: 0x4166F0
 * Ghidra symbol: FUN_1e5dd0166f0
 * Signature: undefined FUN_1e5dd0166f0(void)
 */

undefined8 FUN_1e5dd0166f0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_28 [32];
  
  FUN_1e5dcfe85a0(local_28,10000);
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      uVar3 = FUN_1e5dcc0eab0(local_28);
      return uVar3;
    }
    if (((((0x3a < (byte)(bVar1 - 0x21)) ||
          ((0x7ffffffffffffbdU >> ((ulonglong)(bVar1 - 0x21) & 0x3f) & 1) == 0)) &&
         (0x21 < (byte)(bVar1 + 0xa3))) &&
        (iVar2 = thunk_FUN_1e5dcfe86d0(local_28,&DAT_1e5dd26bfd8,1), iVar2 != 0)) ||
       (iVar2 = thunk_FUN_1e5dcfe86d0(local_28,param_1,1), iVar2 != 0)) break;
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return 0;
}

