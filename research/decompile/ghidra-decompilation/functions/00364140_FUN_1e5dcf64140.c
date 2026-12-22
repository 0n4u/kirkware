/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf64140
 * RVA: 0x364140
 * Ghidra symbol: FUN_1e5dcf64140
 * Signature: undefined FUN_1e5dcf64140(void)
 */

undefined1 FUN_1e5dcf64140(longlong param_1)

{
  undefined1 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  bool bVar5;
  undefined1 local_18 [8];
  longlong *local_10;
  
  if (param_1 == 0) {
    plVar2 = (longlong *)FUN_1e5dd09fdc8(1);
    local_10 = plVar2;
    (**(code **)(*plVar2 + 8))(plVar2);
    bVar5 = false;
    plVar4 = local_10;
    if ((plVar2 != (longlong *)0x0) &&
       (puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(plVar2), plVar4 = local_10,
       puVar3 != (undefined8 *)0x0)) {
      (**(code **)*puVar3)(puVar3,1);
      plVar4 = local_10;
    }
  }
  else {
    plVar2 = *(longlong **)(param_1 + 8);
    (**(code **)(*plVar2 + 8))(plVar2);
    local_10 = plVar2;
    (**(code **)(*plVar2 + 8))(plVar2);
    bVar5 = true;
    plVar4 = plVar2;
  }
  if (((bVar5) && (plVar4 != (longlong *)0x0)) &&
     (puVar3 = (undefined8 *)(**(code **)(*plVar4 + 0x10))(plVar4), puVar3 != (undefined8 *)0x0)) {
    (**(code **)*puVar3)(puVar3,1);
  }
  plVar4 = (longlong *)FUN_1e5dcc21d70(local_18);
  uVar1 = (**(code **)(*plVar4 + 0x18))(plVar4);
  puVar3 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(plVar2);
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  return uVar1;
}

