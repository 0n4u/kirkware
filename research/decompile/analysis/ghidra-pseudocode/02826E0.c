/* Ghidra decompilation of payload RVA 0x2826E0.
   Recorded boundary 257 bytes; Ghidra body 257 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002826e0(longlong param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  undefined4 uStack_28;
  longlong lStack_20;
  undefined8 uStack_18;
  
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(param_1 + lVar7) != '\0');
  FUN_0000ca90(&uStack_48,param_1);
  uStack_28 = param_2;
  lStack_20 = (*_DAT_0058f628)();
  puVar5 = _DAT_00b6b7e8;
  lStack_20 = lStack_20 + 3000;
  uStack_18 = 0;
  if (_DAT_00b6b7e8 == _DAT_00b6b7f0) {
    FUN_00283a30(lStack_20,_DAT_00b6b7e8,&uStack_48);
    uVar4 = uStack_30;
  }
  else {
    *_DAT_00b6b7e8 = (undefined4)uStack_48;
    puVar5[1] = uStack_48._4_4_;
    puVar5[2] = (undefined4)uStack_40;
    puVar5[3] = uStack_40._4_4_;
    *(undefined8 *)(puVar5 + 4) = uStack_38;
    *(ulonglong *)(puVar5 + 6) = uStack_30;
    uStack_48 = uStack_48 & 0xffffffffffffff00;
    puVar5[8] = param_2;
    *(longlong *)(puVar5 + 10) = lStack_20;
    *(undefined8 *)(puVar5 + 0xc) = 0;
    _DAT_00b6b7e8 = _DAT_00b6b7e8 + 0xe;
    uVar4 = 0xf;
  }
  if (uVar4 < 0x10) {
    return;
  }
  uVar6 = uStack_48;
  if ((0xfff < uVar4 + 1) && (uVar6 = *(ulonglong *)(uStack_48 - 8), 0x1f < (uStack_48 - uVar6) - 8)
     ) {
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (uVar6 != 0) {
    uStack_30 = 0x4e06fc;
    iVar2 = (*_DAT_0058f218)(_DAT_007e6310,0,uVar6);
    if (iVar2 == 0) {
      uStack_30 = 0x4e0706;
      uVar3 = (*_DAT_0058f2f0)();
      uStack_30 = 0x4e070d;
      uVar3 = FUN_004c5b30(uVar3);
      uStack_30 = 0x4e0714;
      puVar5 = (undefined4 *)FUN_004c5c70();
      *puVar5 = uVar3;
    }
  }
  return;
}

