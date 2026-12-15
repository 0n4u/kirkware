/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9e8a0
 * RVA: 0x39E8A0
 * Ghidra symbol: FUN_1e5dcf9e8a0
 * Signature: undefined FUN_1e5dcf9e8a0(void)
 */

undefined8 FUN_1e5dcf9e8a0(longlong param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  lVar2 = *(longlong *)(param_1 + 1000);
  if (*(char *)(lVar2 + 0x24) == '\x02') {
    uVar3 = FUN_1e5dcf75b70(*(undefined8 *)(*(longlong *)(param_1 + 0x90) + 8),&DAT_1e5dd1979c4);
    puVar4 = (undefined8 *)FUN_1e5dcf7cfc0(uVar3,"glyph-dict",0);
    if ((puVar4 != (undefined8 *)0x0) && ((code *)*puVar4 != (code *)0x0)) {
      uVar3 = (*(code *)*puVar4)(param_1,(ulonglong)param_2,param_3,param_4);
      return uVar3;
    }
  }
  else if (*(longlong *)(lVar2 + 0x10e0) != 0) {
    lVar5 = 0;
    uVar1 = *(ushort *)(*(longlong *)(lVar2 + 0x4d8) + (ulonglong)param_2 * 2);
    if (uVar1 == 0xffff) {
      return 0;
    }
    if (uVar1 < 0x187) {
      lVar5 = (**(code **)(*(longlong *)(lVar2 + 0x10e0) + 0x28))();
    }
    else if (uVar1 - 0x187 < *(uint *)(lVar2 + 0x5c0)) {
      lVar5 = *(longlong *)(*(longlong *)(lVar2 + 0x5c8) + (ulonglong)(uVar1 - 0x187) * 8);
    }
    if (lVar5 == 0) {
      return 0;
    }
    FUN_1e5dcf7cef0(param_3,lVar5,param_4);
    return 0;
  }
  return 0xb;
}

