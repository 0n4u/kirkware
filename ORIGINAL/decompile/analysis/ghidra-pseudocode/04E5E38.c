/* Ghidra decompilation of payload RVA 0x4E5E38.
   Recorded boundary 391 bytes; Ghidra body 391 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e5e38(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int aiStackX_8 [2];
  undefined4 auStackX_10 [2];
  int aiStackX_18 [2];
  
  puVar4 = (undefined8 *)FUN_004e5540();
  puVar5 = (undefined8 *)FUN_004e5548();
  iVar8 = 0;
  uVar3 = 0;
  aiStackX_8[0] = 0;
  auStackX_10[0] = 0;
  aiStackX_18[0] = 0;
  iVar2 = FUN_004e55b0(aiStackX_8);
  if (((iVar2 == 0) && (iVar2 = FUN_004e5550(auStackX_10), iVar2 == 0)) &&
     (iVar2 = FUN_004e5580(aiStackX_18), iVar2 == 0)) {
    FUN_004e06e0(_DAT_007e61c8);
    _DAT_007e61c8 = 0;
    iVar2 = (*_DAT_0058f390)(&DAT_007e61e0);
    if (iVar2 != -1) {
      aiStackX_8[0] = _DAT_007e61e0 * 0x3c;
      _DAT_007e61d0 = 1;
      if (_DAT_007e6226 != 0) {
        aiStackX_8[0] = _DAT_007e6234 * 0x3c + aiStackX_8[0];
      }
      if ((_DAT_007e627a != 0) && (_DAT_007e6288 != 0)) {
        iVar8 = (_DAT_007e6288 - _DAT_007e6234) * 0x3c;
        uVar3 = 1;
      }
      auStackX_10[0] = uVar3;
      aiStackX_18[0] = iVar8;
      FUN_0056b110(*puVar5,0,0x80);
      FUN_0056b110(puVar5[1],0,0x80);
      FUN_0056b110(*puVar4,0,0x40);
      FUN_0056b110(puVar4[1],0,0x40);
      uVar3 = FUN_004dbab4();
      FUN_004e60d8(0x7e61e4,*puVar5,*puVar4,uVar3);
      FUN_004e60d8(0x7e6238,puVar5[1],puVar4[1],uVar3);
    }
    iVar2 = aiStackX_8[0];
    piVar6 = (int *)FUN_004e5538();
    uVar3 = auStackX_10[0];
    *piVar6 = iVar2;
    puVar7 = (undefined4 *)FUN_004e5528();
    iVar2 = aiStackX_18[0];
    *puVar7 = uVar3;
    piVar6 = (int *)FUN_004e5530();
    *piVar6 = iVar2;
    return;
  }
  FUN_004c2024(0,0,0,0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

