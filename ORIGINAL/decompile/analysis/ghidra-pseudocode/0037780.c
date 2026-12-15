/* Ghidra decompilation of payload RVA 0x37780.
   Recorded boundary 86 bytes; Ghidra body 86 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00037780(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 unaff_RBX;
  
  lVar1 = param_1[0xc];
  *param_1 = 0x591218;
  if (lVar1 == 0) {
    return;
  }
  if ((*(longlong **)(lVar1 + 8) != (longlong *)0x0) &&
     (puVar4 = (undefined8 *)(**(code **)(**(longlong **)(lVar1 + 8) + 0x10))(),
     puVar4 != (undefined8 *)0x0)) {
    (**(code **)*puVar4)(puVar4,1);
  }
  if ((lVar1 != 0) &&
     (iVar2 = (*_DAT_0058f218)(_DAT_007e6310,0,lVar1,param_4,unaff_RBX), iVar2 == 0)) {
    uVar3 = (*_DAT_0058f2f0)();
    uVar3 = FUN_004c5b30(uVar3);
    puVar5 = (undefined4 *)FUN_004c5c70();
    *puVar5 = uVar3;
  }
  return;
}

