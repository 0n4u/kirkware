/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0adca0
 * RVA: 0x4ADCA0
 * Ghidra symbol: FUN_1e5dd0adca0
 * Signature: undefined FUN_1e5dd0adca0(void)
 */

void FUN_1e5dd0adca0(longlong param_1,undefined4 *param_2,undefined8 *param_3,undefined1 param_4,
                    undefined4 param_5)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  *(undefined4 *)(param_1 + 0x260) = *param_2;
  *(undefined1 *)(param_1 + 0x264) = *(undefined1 *)(param_2 + 1);
  uVar1 = FUN_1e5dd0abf00();
  LOCK();
  *(undefined1 *)(param_1 + 0x265) = uVar1;
  UNLOCK();
  if ((undefined8 *)(param_1 + 0x2a8) != param_3) {
    puVar2 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar2 = (undefined8 *)*param_3;
    }
    FUN_1e5dcc2a700((undefined8 *)(param_1 + 0x2a8),puVar2,param_3[2]);
  }
  plVar3 = param_3 + 4;
  if ((longlong *)(param_1 + 0x2c8) != plVar3) {
    if (0xf < (ulonglong)param_3[7]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_1e5dcc2a700(param_1 + 0x2c8,plVar3,param_3[6]);
  }
  plVar3 = param_3 + 8;
  if ((longlong *)(param_1 + 0x2e8) != plVar3) {
    if (0xf < (ulonglong)param_3[0xb]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_1e5dcc2a700(param_1 + 0x2e8,plVar3,param_3[10]);
  }
  plVar3 = param_3 + 0xc;
  if ((longlong *)(param_1 + 0x308) != plVar3) {
    if (0xf < (ulonglong)param_3[0xf]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_1e5dcc2a700(param_1 + 0x308,plVar3,param_3[0xe]);
  }
  plVar3 = param_3 + 0x11;
  *(undefined1 *)(param_1 + 0x328) = *(undefined1 *)(param_3 + 0x10);
  *(undefined1 *)(param_1 + 0x329) = *(undefined1 *)((longlong)param_3 + 0x81);
  if ((longlong *)(param_1 + 0x330) != plVar3) {
    if (0xf < (ulonglong)param_3[0x14]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_1e5dcc2a700(param_1 + 0x330,plVar3,param_3[0x13]);
  }
  *(undefined1 *)(param_1 + 0x350) = *(undefined1 *)(param_3 + 0x15);
  LOCK();
  *(undefined1 *)(param_1 + 0x3b8) = param_4;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x3bc) = param_5;
  return;
}

