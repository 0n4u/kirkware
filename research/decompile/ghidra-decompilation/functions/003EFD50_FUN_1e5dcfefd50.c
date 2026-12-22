/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfefd50
 * RVA: 0x3EFD50
 * Ghidra symbol: FUN_1e5dcfefd50
 * Signature: undefined FUN_1e5dcfefd50(void)
 */

void FUN_1e5dcfefd50(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x10);
  if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0x98) != -1)) {
    FUN_1e5dcfe91e0(param_2,param_1,"cf_socket_close(%qd)");
    lVar1 = *(longlong *)(param_1 + 0x18) + (longlong)*(int *)(param_1 + 0x20) * 8;
    if (*(longlong *)(lVar2 + 0x98) == *(longlong *)(lVar1 + 0x238)) {
      *(undefined8 *)(lVar1 + 0x238) = 0xffffffffffffffff;
    }
    FUN_1e5dcff2420(param_2,*(undefined8 *)(param_1 + 0x18),*(char *)(lVar2 + 0x152) == '\0',
                    *(undefined8 *)(lVar2 + 0x98));
    *(undefined8 *)(lVar2 + 0x98) = 0xffffffffffffffff;
    if ((*(char *)(lVar2 + 0x154) != '\0') && (*(int *)(param_1 + 0x20) == 0)) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x50) = 0;
    }
    *(undefined1 *)(lVar2 + 0x154) = 0;
    *(undefined8 *)(lVar2 + 0x108) = 0;
    *(undefined8 *)(lVar2 + 0x110) = 0;
    *(undefined8 *)(lVar2 + 0x118) = 0;
    *(undefined8 *)(lVar2 + 0x120) = 0;
    *(undefined1 *)(param_1 + 0x24) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

