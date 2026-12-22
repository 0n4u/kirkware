/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0287a0
 * RVA: 0x4287A0
 * Ghidra symbol: FUN_1e5dd0287a0
 * Signature: undefined FUN_1e5dd0287a0(void)
 */

ulonglong FUN_1e5dd0287a0(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if ((*(uint *)(*(longlong *)(param_2 + 0x3e0) + 0x94) & 0x40000) != 0) {
    uVar3 = 2;
    uVar2 = 5;
    if (param_4 < 6) {
      uVar2 = param_4;
    }
    iVar1 = FUN_1e5dcfe8420("RTSP/",param_3,uVar2);
    if (iVar1 != 0) {
      uVar3 = (ulonglong)(4 < param_4);
    }
    return uVar3;
  }
  uVar2 = FUN_1e5dd0286d0(param_1,param_3,param_4,param_3);
  return uVar2;
}

