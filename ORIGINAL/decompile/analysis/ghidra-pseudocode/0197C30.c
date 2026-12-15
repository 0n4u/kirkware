/* Ghidra decompilation of payload RVA 0x197C30.
   Recorded boundary 185 bytes; Ghidra body 185 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00197c30(undefined8 param_1,undefined1 param_2)

{
  code *pcVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  undefined8 uStack_28;
  ulonglong uStack_20;
  undefined1 uStack_18;
  
  uVar7 = FUN_0000f400(&uStack_38,param_1);
  puVar3 = _DAT_00b6b618;
  uStack_18 = param_2;
  if (_DAT_00b6b618 == _DAT_00b6b620) {
    FUN_001b00c0(uVar7,_DAT_00b6b618,&uStack_38);
  }
  else {
    *_DAT_00b6b618 = uStack_38;
    puVar3[1] = uStack_34;
    puVar3[2] = (uint)uStack_30;
    puVar3[3] = uStack_30._4_4_;
    *(undefined8 *)(puVar3 + 4) = uStack_28;
    *(ulonglong *)(puVar3 + 6) = uStack_20;
    uStack_20 = 0xf;
    uStack_38 = uStack_38 & 0xffffff00;
    *(undefined1 *)(puVar3 + 8) = param_2;
    _DAT_00b6b618 = _DAT_00b6b618 + 10;
  }
  if (uStack_20 < 0x10) {
    return;
  }
  lVar2 = CONCAT44(uStack_34,uStack_38);
  lVar6 = lVar2;
  if ((0xfff < uStack_20 + 1) && (lVar6 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar6) - 8U)) {
    FUN_004c2024(0,0,0,0,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (lVar6 != 0) {
    uStack_30 = 0x4e06fc;
    iVar4 = (*_DAT_0058f218)(_DAT_007e6310,0,lVar6);
    if (iVar4 == 0) {
      uStack_30 = 0x4e0706;
      uVar7 = (*_DAT_0058f2f0)();
      uStack_30 = 0x4e070d;
      uVar7 = FUN_004c5b30(uVar7);
      uStack_30 = 0x4e0714;
      puVar5 = (undefined4 *)FUN_004c5c70();
      *puVar5 = uVar7;
    }
  }
  return;
}

