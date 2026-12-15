/* Ghidra decompilation of payload RVA 0x4C1D08.
   Recorded boundary 365 bytes; Ghidra body 365 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c1d08(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStackX_8 [8];
  undefined1 auStack_608 [32];
  undefined1 *puStack_5e8;
  undefined8 *puStack_5e0;
  undefined8 *puStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined4 *puStack_5b0;
  undefined1 *puStack_5a8;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined1 auStack_4f8 [152];
  undefined1 *puStack_460;
  undefined8 uStack_400;
  ulonglong uStack_28;
  
  uStack_28 = _DAT_006f8b80 ^ (ulonglong)auStack_608;
  if (param_1 != -1) {
    FUN_0049d014();
  }
  FUN_0056b110(&uStack_598,0,0x98);
  FUN_0056b110(auStack_4f8,0,0x4d0);
  uStack_5c0 = 0;
  puStack_5b0 = &uStack_598;
  uStack_5c8 = 0;
  uStack_5b8 = 0;
  puStack_5a8 = auStack_4f8;
  (*_DAT_0058f708)(auStack_4f8);
  lVar3 = (*_DAT_0058f710)(uStack_400,&uStack_5c8,0);
  if (lVar3 != 0) {
    uStack_5d0 = 0;
    puStack_5d8 = &uStack_5c0;
    puStack_5e0 = &uStack_5b8;
    puStack_5e8 = auStack_4f8;
    (*_DAT_0058f718)(0,uStack_5c8,uStack_400,lVar3);
  }
  puStack_460 = auStackX_8;
  uStack_598 = param_2;
  uStack_594 = param_3;
  iVar1 = (*_DAT_0058f740)();
  (*_DAT_0058f728)(0);
  iVar2 = (*_DAT_0058f720)(&puStack_5b0);
  if (((iVar2 == 0) && (iVar1 == 0)) && (param_1 != -1)) {
    FUN_0049d014(param_1);
  }
  FUN_0049c9b0(uStack_28 ^ (ulonglong)auStack_608);
  return;
}

