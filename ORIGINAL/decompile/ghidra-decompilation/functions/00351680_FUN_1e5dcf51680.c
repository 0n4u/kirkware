/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51680
 * RVA: 0x351680
 * Ghidra symbol: FUN_1e5dcf51680
 * Signature: undefined FUN_1e5dcf51680(void)
 */

undefined8 FUN_1e5dcf51680(longlong param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  longlong *plVar2;
  
  if (((param_1 == 0) || (1 < param_3)) || (4 < param_2)) {
    return 0xfffffffe;
  }
  pcVar1 = *(code **)(param_1 + 0x38);
  if (pcVar1 == (code *)0x0) {
    *(code **)(param_1 + 0x38) = FUN_1e5dcf51b30;
    pcVar1 = FUN_1e5dcf51b30;
  }
  if (*(longlong *)(param_1 + 0x40) == 0) {
    *(code **)(param_1 + 0x40) = FUN_1e5dcf51b40;
  }
  if (pcVar1 == FUN_1e5dcf51b30) {
    plVar2 = (longlong *)_malloc_base();
  }
  else {
    plVar2 = (longlong *)(*pcVar1)(*(undefined8 *)(param_1 + 0x48),0xfa90,1);
  }
  if (plVar2 == (longlong *)0x0) {
    return 0xfffffffd;
  }
  *plVar2 = param_1;
  *(longlong **)(param_1 + 0x30) = plVar2;
  *(undefined4 *)(plVar2 + 1) = 10;
  plVar2[4] = 0;
  *(undefined4 *)((longlong)plVar2 + 0xc74) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(char *)((longlong)plVar2 + 0x2c) = (char)param_3;
  plVar2[0x18c] = 0;
  plVar2[0x18b] = 0;
  plVar2[0x18a] = 0;
  *(undefined4 *)(plVar2 + 6) = 0;
  *(uint *)((longlong)plVar2 + 0x34) = param_2;
  return 0;
}

