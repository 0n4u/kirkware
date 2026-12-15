/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce68b20
 * RVA: 0x268B20
 * Ghidra symbol: FUN_1e5dce68b20
 * Signature: undefined FUN_1e5dce68b20(void)
 */

void FUN_1e5dce68b20(longlong *param_1)

{
  longlong lVar1;
  undefined8 local_res8 [4];
  
  lVar1 = *param_1;
  if ((lVar1 != 0) && (*(ulonglong *)(lVar1 + 0x10) != 0)) {
    if (*(ulonglong *)(lVar1 + 0x10) < *(ulonglong *)(lVar1 + 0x38) >> 3) {
      FUN_1e5dce6a5d0(lVar1,**(undefined8 **)(lVar1 + 8),*(undefined8 **)(lVar1 + 8));
      return;
    }
    FUN_1e5dce682e0();
    *(undefined8 *)*(undefined8 *)(lVar1 + 8) = *(undefined8 *)(lVar1 + 8);
    *(longlong *)(*(longlong *)(lVar1 + 8) + 8) = *(longlong *)(lVar1 + 8);
    *(undefined8 *)(lVar1 + 0x10) = 0;
    local_res8[0] = *(undefined8 *)(lVar1 + 8);
    FUN_1e5dcc0f950(*(undefined8 *)(lVar1 + 0x18),*(undefined8 *)(lVar1 + 0x20),local_res8);
  }
  return;
}

