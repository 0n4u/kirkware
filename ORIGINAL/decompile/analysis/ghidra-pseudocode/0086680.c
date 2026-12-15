/* Ghidra decompilation of payload RVA 0x86680.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00086680(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 unaff_RBX;
  
  *param_1 = 0x5f2de8;
  if ((param_1[0x10] != 0) && (*(undefined8 **)param_1[3] == param_1 + 0xe)) {
    uVar2 = param_1[0x12];
    uVar3 = param_1[0x11];
    *(undefined8 *)param_1[3] = uVar3;
    *(undefined8 *)param_1[7] = uVar3;
    *(int *)param_1[10] = (int)uVar2 - (int)uVar3;
  }
  if (*(char *)((longlong)param_1 + 0x7c) != '\0') {
    FUN_00087fe0(param_1);
  }
  lVar1 = param_1[0xc];
  *param_1 = 0x591218;
  if (lVar1 == 0) {
    return;
  }
  if ((*(longlong **)(lVar1 + 8) != (longlong *)0x0) &&
     (puVar6 = (undefined8 *)(**(code **)(**(longlong **)(lVar1 + 8) + 0x10))(),
     puVar6 != (undefined8 *)0x0)) {
    (**(code **)*puVar6)(puVar6,1);
  }
  if ((lVar1 != 0) &&
     (iVar4 = (*_DAT_0058f218)(_DAT_007e6310,0,lVar1,param_4,unaff_RBX), iVar4 == 0)) {
    uVar5 = (*_DAT_0058f2f0)();
    uVar5 = FUN_004c5b30(uVar5);
    puVar7 = (undefined4 *)FUN_004c5c70();
    *puVar7 = uVar5;
  }
  return;
}

