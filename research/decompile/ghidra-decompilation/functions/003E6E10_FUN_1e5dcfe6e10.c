/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe6e10
 * RVA: 0x3E6E10
 * Ghidra symbol: FUN_1e5dcfe6e10
 * Signature: undefined FUN_1e5dcfe6e10(void)
 */

undefined8
FUN_1e5dcfe6e10(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
               ulonglong *param_5,undefined1 *param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  bool bVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  uVar2 = *(longlong *)(lVar1 + 0x28) - *(longlong *)(lVar1 + 0x30);
  if ((uVar2 == 0) || (*(longlong *)(lVar1 + 0x20) == 0)) {
    bVar3 = true;
    *param_5 = 0;
  }
  else {
    if (param_4 < uVar2) {
      uVar2 = param_4;
    }
    FUN_1e5dd16b4d0(param_3,*(longlong *)(lVar1 + 0x30) + *(longlong *)(lVar1 + 0x20),uVar2);
    *param_5 = uVar2;
    *(longlong *)(lVar1 + 0x30) = *(longlong *)(lVar1 + 0x30) + uVar2;
    bVar3 = *(longlong *)(lVar1 + 0x30) == *(longlong *)(lVar1 + 0x28);
  }
  *param_6 = bVar3;
  FUN_1e5dcfe93b0(param_1,"cr_buf_read(len=%zu) -> 0, nread=%zu, eos=%d",param_4,*param_5,bVar3);
  return 0;
}

