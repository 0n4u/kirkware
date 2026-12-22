/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ca04
 * RVA: 0x49CA04
 * Ghidra symbol: FUN_1e5dd09ca04
 * Signature: undefined FUN_1e5dd09ca04(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dd09ca04(void)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  puVar3 = auStack_38;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x1e5dd09ca2f;
  FUN_1e5dd09cbfc(&DAT_1e5dd3e42c0);
  _DAT_1e5dd3e4230 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_1e5dd3e4358 = puVar3 + 0x40;
  _DAT_1e5dd3e4340 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_1e5dd3e4220 = 0xc0000409;
  _DAT_1e5dd3e4224 = 1;
  _DAT_1e5dd3e4238 = 1;
  DAT_1e5dd3e4240 = 2;
  *(undefined8 *)(puVar3 + 0x20) = DAT_1e5dd2f8b80;
  *(undefined8 *)(puVar3 + 0x28) = DAT_1e5dd2f8bc0;
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar3 + -8) = &UNK_1e5dd09cad1;
  DAT_1e5dd3e43b8 = _DAT_1e5dd3e4230;
  __raise_securityfailure(&PTR_DAT_1e5dd1d1e70);
}

