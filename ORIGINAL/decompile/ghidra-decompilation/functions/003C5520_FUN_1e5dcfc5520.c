/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc5520
 * RVA: 0x3C5520
 * Ghidra symbol: FUN_1e5dcfc5520
 * Signature: undefined FUN_1e5dcfc5520(void)
 */

undefined8 FUN_1e5dcfc5520(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  lVar1 = *param_1;
  pcVar2 = *(code **)(*(longlong *)(lVar1 + 0x2d8) + 8);
  if (pcVar2 == (code *)0x0) {
    return 7;
  }
  uVar3 = (*pcVar2)(*(undefined8 *)(lVar1 + 0x98),param_1,*(undefined4 *)(lVar1 + 0x10),
                    FUN_1e5dcfd2090,0,lVar1);
  return uVar3;
}

