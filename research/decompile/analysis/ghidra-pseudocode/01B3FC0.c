/* Ghidra decompilation of payload RVA 0x1B3FC0.
   Recorded boundary 340 bytes; Ghidra body 340 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_001b3fc0(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  
  (**(code **)(*param_1 + 0x130))(param_1,0);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,&DAT_0064781c);
  pcVar1 = *(code **)(*param_1 + 0xf0);
  plVar7 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar7 == (longlong *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = (**(code **)(*plVar7 + 0x48))(plVar7);
  }
  (*pcVar1)(param_1,(double)iVar5);
  (**(code **)(*param_1 + 0x58))(param_1,1,1,0);
  (**(code **)(*param_1 + 8))(param_1,0xffffffff);
  (**(code **)(*param_1 + 0x20))(param_1,0xffffffff,0x66df20);
  cVar4 = (**(code **)(*param_1 + 0x138))(param_1,0xffffffff,5);
  puVar2 = (undefined8 *)*param_1;
  if (cVar4 == '\0') {
    uVar6 = (*(code *)*puVar2)(param_1);
    (*(code *)puVar2[2])(param_1,uVar6);
    return _DAT_00683768;
  }
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  (*(code *)puVar2[4])(param_1,0xffffffff,param_3);
  dVar3 = (double)(**(code **)(*param_1 + 0xc0))(param_1,0xffffffff);
  puVar2 = (undefined8 *)*param_1;
  uVar6 = (*(code *)*puVar2)(param_1);
  (*(code *)puVar2[2])(param_1,uVar6);
  return (float)dVar3;
}

