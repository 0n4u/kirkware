/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cebc4
 * RVA: 0x4CEBC4
 * Ghidra symbol: abort
 * Signature: noreturn void __cdecl abort(void)
 */

/* Library Function - Single Match
    abort
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl abort(void)

{
  code *pcVar1;
  longlong lVar2;
  BOOL BVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar4 = auStack_28;
  lVar2 = __acrt_get_sigabrt_handler();
  if (lVar2 != 0) {
    FUN_1e5dd0cecb4(0x16);
  }
  if ((DAT_1e5dd2f9168 & 2) != 0) {
    BVar3 = IsProcessorFeaturePresent(0x17);
    puVar4 = auStack_28;
    if (BVar3 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x1e5dd0cec0f;
    FUN_1e5dd0c1d08(3,0x40000015);
  }
  *(undefined8 *)(puVar4 + -8) = 0x1e5dd0cec19;
  FUN_1e5dd0d37cc(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

