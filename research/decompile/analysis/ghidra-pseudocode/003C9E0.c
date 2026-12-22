/* Ghidra decompilation of payload RVA 0x3C9E0.
   Recorded boundary 666 bytes; Ghidra body 666 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0003c9e0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  ulonglong *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined8 uStack_2c;
  undefined2 uStack_24;
  
  cVar5 = FUN_00055ca0(param_1,0xffffffff);
  if (cVar5 != '\0') {
    (*_DAT_007ea120)(param_1,0xffffffff,0x65ff58);
    iVar6 = (*_DAT_007ea118)(param_1,0xffffffff);
    FUN_00055e80(param_1,1);
    if (iVar6 == 0) {
      iVar6 = 1;
      (*_DAT_007ea150)(param_1,0xffffffff,1);
      cVar5 = FUN_00055ba0(param_1,0xffffffff);
      uVar4 = uRam0000000000683898;
      uVar3 = _DAT_00683890;
      while (cVar5 == '\0') {
        uStack_50 = 0;
        uStack_48 = uVar3;
        uStack_40 = uVar4;
        uStack_58 = 0;
        uStack_38 = 0xffffffff;
        uStack_34 = 1;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_24 = 1;
        cVar5 = FUN_0003c6f0(param_1);
        if (cVar5 != '\0') {
          puVar1 = *(ulonglong **)(param_3 + 8);
          if (puVar1 == *(ulonglong **)(param_3 + 0x10)) {
            FUN_0003dfd0(param_3,puVar1,&uStack_58);
          }
          else {
            *puVar1 = uStack_58;
            puVar1[1] = uStack_50;
            puVar1[2] = uStack_48;
            puVar1[3] = uStack_40;
            uStack_48 = uVar3;
            uStack_40 = uVar4;
            uStack_58 = uStack_58 & 0xffffffffffffff00;
            *(undefined4 *)(puVar1 + 4) = uStack_38;
            *(undefined4 *)((longlong)puVar1 + 0x24) = uStack_34;
            *(undefined1 *)(puVar1 + 5) = uStack_30;
            *(undefined4 *)((longlong)puVar1 + 0x2c) = (undefined4)uStack_2c;
            *(undefined4 *)(puVar1 + 6) = uStack_2c._4_4_;
            *(undefined1 *)((longlong)puVar1 + 0x34) = (undefined1)uStack_24;
            *(undefined1 *)((longlong)puVar1 + 0x35) = uStack_24._1_1_;
            *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 0x38;
          }
        }
        FUN_00055e80(param_1,1);
        if (0xf < uStack_40) {
          if ((0xfff < uStack_40 + 1) && (0x1f < (uStack_58 - *(longlong *)(uStack_58 - 8)) - 8))
          goto LAB_0003cc62;
          FUN_0049c290();
        }
        iVar6 = iVar6 + 1;
        (*_DAT_007ea150)(param_1,0xffffffff,iVar6);
        cVar5 = FUN_00055ba0(param_1,0xffffffff);
      }
      FUN_00055e80(param_1,1);
    }
    else {
      uStack_50 = 0;
      uStack_48 = _DAT_00683890;
      uStack_40 = uRam0000000000683898;
      uStack_58 = 0;
      uStack_38 = 0xffffffff;
      uStack_34 = 1;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_24 = 1;
      cVar5 = FUN_0003c6f0(param_1,_DAT_00683890,&uStack_58);
      if (cVar5 != '\0') {
        FUN_0003dea0(param_3,&uStack_58);
      }
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) && (0x1f < (uStack_58 - *(longlong *)(uStack_58 - 8)) - 8)) {
LAB_0003cc62:
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        FUN_0049c290();
      }
    }
  }
  return;
}

