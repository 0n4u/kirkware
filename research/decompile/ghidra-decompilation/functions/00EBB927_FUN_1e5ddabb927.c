/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddabb927
 * RVA: 0xEBB927
 * Ghidra symbol: FUN_1e5ddabb927
 * Signature: undefined FUN_1e5ddabb927(void)
 */

void FUN_1e5ddabb927(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_R13;
  undefined4 unaff_retaddr;
  undefined4 unaff_retaddr_00;
  
  LOCK();
  UNLOCK();
  plVar4 = (longlong *)CONCAT44(unaff_retaddr_00,param_1);
  *plVar4 = unaff_RBX;
  plVar4[1] = *plVar4;
  plVar4[6] = plVar4[1];
  plVar4[1] = plVar4[2];
  plVar4[1] = unaff_R13;
  *plVar4 = (longlong)(plVar4 + 1);
  *plVar4 = *plVar4 + 0x10;
  plVar4[-1] = plVar4[1];
  plVar4[1] = *plVar4;
  puVar2 = (undefined8 *)plVar4[1];
  puVar2[-1] = *puVar2;
  puVar2[-2] = puVar2[-1];
  puVar2[-1] = param_2;
  LOCK();
  uVar1 = puVar2[-1];
  puVar2[-1] = puVar2 + 1;
  UNLOCK();
  lVar3 = puVar2[-1];
  *(undefined8 *)(lVar3 + -0x10) = unaff_RSI;
  *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(lVar3 + -0x10);
  *(undefined8 *)(lVar3 + -0x10) = unaff_RSI;
  *(undefined8 *)(lVar3 + -0x10) = param_4;
  *(undefined8 *)(lVar3 + -8) = 0x32f40c;
  thunk_FUN_1e5dd97624d(unaff_retaddr,uVar1,param_3,*(undefined8 *)(lVar3 + -0x10));
  return;
}

