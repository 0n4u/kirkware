/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02da30
 * RVA: 0x42DA30
 * Ghidra symbol: FUN_1e5dd02da30
 * Signature: undefined FUN_1e5dd02da30(void)
 */

void FUN_1e5dd02da30(longlong param_1,undefined8 *param_2,undefined1 param_3,short param_4)

{
  longlong lVar1;
  longlong lVar2;
  u_short uVar3;
  DWORD DVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x1c8);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  uVar3 = htons(param_4 + 0x20);
  *(u_short *)((longlong)param_2 + 2) = uVar3;
  *(undefined4 *)((longlong)param_2 + 4) = 0x424d53ff;
  *(undefined1 *)(param_2 + 1) = param_3;
  *(undefined1 *)((longlong)param_2 + 0xd) = 0x18;
  *(undefined2 *)((longlong)param_2 + 0xe) = 0x41;
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(lVar1 + 0x6c4);
  *(undefined2 *)((longlong)param_2 + 0x1c) = *(undefined2 *)(lVar2 + 0x10);
  DVar4 = GetCurrentProcessId();
  *(short *)(param_2 + 2) = (short)(DVar4 >> 0x10);
  *(short *)((longlong)param_2 + 0x1e) = (short)DVar4;
  return;
}

