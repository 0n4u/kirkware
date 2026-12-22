/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b270
 * RVA: 0x53B270
 * Ghidra symbol: FUN_1e5dd13b270
 * Signature: undefined FUN_1e5dd13b270(void)
 */

undefined8 FUN_1e5dd13b270(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  
  if (((param_2 == 0) || (lVar1 = *(longlong *)(param_1 + 0x70), lVar1 == 0)) || (0x30 < param_3)) {
    return 0xffff8f00;
  }
  if (*(longlong *)(lVar1 + 0x690) != 0) {
    FUN_1e5dd1016d0(*(longlong *)(lVar1 + 0x690),*(undefined8 *)(lVar1 + 0x698));
    *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x698) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x690) = 0;
  }
  lVar1 = _calloc_base(1,param_3);
  *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x690) = lVar1;
  if (lVar1 == 0) {
    return 0xffff8100;
  }
  *(ulonglong *)(*(longlong *)(param_1 + 0x70) + 0x698) = param_3;
  FUN_1e5dd16b4d0(*(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x690),param_2,
                  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x698));
  return 0;
}

