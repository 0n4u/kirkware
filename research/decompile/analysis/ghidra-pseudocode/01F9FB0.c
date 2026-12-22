/* Ghidra decompilation of payload RVA 0x1F9FB0.
   Recorded boundary 423 bytes; Ghidra body 423 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f9fb0(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                 float param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  longlong lVar8;
  
  if ((param_4 & 0xff000000) != 0) {
    if ((param_5 < _DAT_00683220) || ((param_6 & 0x1f0) == 0x100)) {
      FUN_001f7890(param_1,6,4);
      sVar7 = *(short *)(param_1 + 0x34);
      uVar1 = *(undefined4 *)param_3;
      uVar2 = *(undefined4 *)((longlong)param_2 + 4);
      uVar3 = *(undefined4 *)param_2;
      uVar4 = (*(undefined4 **)(param_1 + 0x38))[1];
      uVar5 = **(undefined4 **)(param_1 + 0x38);
      uVar6 = *(undefined4 *)((longlong)param_3 + 4);
      **(short **)(param_1 + 0x50) = sVar7;
      *(short *)(*(longlong *)(param_1 + 0x50) + 2) = sVar7 + 1;
      *(short *)(*(longlong *)(param_1 + 0x50) + 4) = sVar7 + 2;
      *(short *)(*(longlong *)(param_1 + 0x50) + 6) = sVar7;
      *(short *)(*(longlong *)(param_1 + 0x50) + 8) = sVar7 + 2;
      *(short *)(*(longlong *)(param_1 + 0x50) + 10) = sVar7 + 3;
      **(undefined8 **)(param_1 + 0x48) = *param_2;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 8) = uVar5;
      *(undefined4 *)(lVar8 + 0xc) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x10) = param_4;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 0x14) = uVar1;
      *(undefined4 *)(lVar8 + 0x18) = uVar2;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 0x1c) = uVar5;
      *(undefined4 *)(lVar8 + 0x20) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x24) = param_4;
      *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x28) = *param_3;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 0x30) = uVar5;
      *(undefined4 *)(lVar8 + 0x34) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x38) = param_4;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 0x3c) = uVar3;
      *(undefined4 *)(lVar8 + 0x40) = uVar6;
      lVar8 = *(longlong *)(param_1 + 0x48);
      *(undefined4 *)(lVar8 + 0x44) = uVar5;
      *(undefined4 *)(lVar8 + 0x48) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x48) + 0x4c) = param_4;
      *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x50;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0xc;
    }
    else {
      FUN_001f9a50(param_1);
      FUN_001f8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4,
                   param_6);
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
  }
  return;
}

