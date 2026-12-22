/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd201d0
 * RVA: 0x1201D0
 * Ghidra symbol: FUN_1e5dcd201d0
 * Signature: undefined FUN_1e5dcd201d0(void)
 */

void FUN_1e5dcd201d0(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined4 param_4,
                    undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  LPVOID pvVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  int *piVar8;
  longlong *plVar9;
  undefined8 extraout_XMM0_Qa;
  undefined4 local_58 [2];
  undefined8 local_50;
  longlong local_48;
  
  pvVar4 = TlsGetValue(DAT_1e5dd76e6f4);
  plVar6 = (longlong *)0x0;
  plVar7 = plVar6;
  if (pvVar4 != (LPVOID)0x0) {
    plVar7 = *(longlong **)((longlong)pvVar4 + 8);
  }
  puVar5 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Qa,plVar7,0x160);
  plVar7 = *(longlong **)(param_2 + 0x18);
  plVar9 = plVar6;
  if (plVar7 != (longlong *)0x0) {
    plVar6 = *(longlong **)(param_2 + 0x10);
    LOCK();
    *(int *)((longlong)plVar7 + 0xc) = *(int *)((longlong)plVar7 + 0xc) + 1;
    UNLOCK();
    plVar9 = plVar7;
  }
  uVar3 = *(undefined1 *)(param_2 + 8);
  puVar5[4] = 0;
  puVar5[5] = FUN_1e5dcd211c0;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  *(undefined4 *)(puVar5 + 6) = 0;
  *(undefined1 *)(puVar5 + 7) = uVar3;
  puVar5[8] = 0;
  puVar5[9] = 0;
  if (plVar9 == (longlong *)0x0) {
    piVar8 = (int *)0xc;
  }
  else {
    puVar5[8] = plVar6;
    puVar5[9] = plVar9;
    piVar8 = (int *)((longlong)plVar9 + 0xc);
    LOCK();
    *piVar8 = *piVar8 + 1;
    UNLOCK();
  }
  uVar2 = param_3[1];
  puVar5[10] = *param_3;
  puVar5[0xb] = uVar2;
  FUN_1e5dcd217b0(puVar5 + 0xc,param_5);
  FUN_1e5dcd1f9b0(puVar5 + 0x1c,puVar5 + 0xc,param_6);
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  local_50 = *param_3;
  local_58[0] = (undefined4)param_3[1];
  local_48 = param_3[1];
  if (((*(byte *)(param_2 + 8) & 0x10) == 0) || (local_48 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_1e5dccd8b90(param_1,param_2,local_58,1,param_4,uVar3,puVar5);
  return;
}

