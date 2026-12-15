/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09caec
 * RVA: 0x49CAEC
 * Ghidra symbol: FUN_1e5dd09caec
 * Signature: undefined FUN_1e5dd09caec(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd09caec(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar3 = auStack_28;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x1e5dd09cb17;
  FUN_1e5dd09cb8c(&DAT_1e5dd3e42c0);
  _DAT_1e5dd3e4230 = *(undefined8 *)(puVar3 + 0x28);
  _DAT_1e5dd3e4358 = puVar3 + 0x30;
  _DAT_1e5dd3e4220 = 0xc0000409;
  _DAT_1e5dd3e4224 = 1;
  _DAT_1e5dd3e4238 = 1;
  DAT_1e5dd3e4240 = (ulonglong)*(uint *)(puVar3 + 0x30);
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar3 + -8) = &UNK_1e5dd09cb83;
  DAT_1e5dd3e43b8 = _DAT_1e5dd3e4230;
  __raise_securityfailure(&PTR_DAT_1e5dd1d1e70);
}

