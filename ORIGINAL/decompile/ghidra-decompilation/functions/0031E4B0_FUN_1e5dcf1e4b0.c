/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1e4b0
 * RVA: 0x31E4B0
 * Ghidra symbol: FUN_1e5dcf1e4b0
 * Signature: undefined FUN_1e5dcf1e4b0(void)
 */

longlong * FUN_1e5dcf1e4b0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  DWORD local_res20 [2];
  
  plVar3 = (longlong *)(*DAT_1e5dd40aa88)();
  if ((param_2 == 0) && (DAT_1e5dd3ea870 = plVar3, DAT_1e5dd423868 == 0)) {
    lVar1 = *plVar3;
    lVar2 = *(longlong *)(lVar1 + 0x378);
    VirtualProtect((LPVOID)(lVar1 + 0x378),8,0x40,local_res20);
    *(code **)(lVar1 + 0x378) = FUN_1e5dcf1de30;
    VirtualProtect((LPVOID)(lVar1 + 0x378),8,local_res20[0],local_res20);
    plVar3 = DAT_1e5dd3ea870;
    DAT_1e5dd423868 = lVar2;
  }
  return plVar3;
}

