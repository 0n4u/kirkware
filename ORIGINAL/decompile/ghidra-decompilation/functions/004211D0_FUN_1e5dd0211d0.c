/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0211d0
 * RVA: 0x4211D0
 * Ghidra symbol: FUN_1e5dd0211d0
 * Signature: undefined FUN_1e5dd0211d0(void)
 */

void FUN_1e5dd0211d0(longlong param_1,byte param_2)

{
  longlong lVar1;
  undefined *puVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (*(byte *)(lVar1 + 0x7a6) != param_2) {
    if (lVar1 == 0) {
      puVar2 = &DAT_1e5dd26f54c;
    }
    else {
      puVar2 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
    }
    FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar2,(&PTR_DAT_1e5dd1b9240)[param_2]);
  }
  *(byte *)(lVar1 + 0x7a6) = param_2;
  return;
}

