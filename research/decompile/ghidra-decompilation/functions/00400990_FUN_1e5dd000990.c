/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd000990
 * RVA: 0x400990
 * Ghidra symbol: FUN_1e5dd000990
 * Signature: undefined FUN_1e5dd000990(void)
 */

undefined8
FUN_1e5dd000990(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  longlong lVar1;
  
  FUN_1e5dd0363b0(param_1,param_5,&LAB_1e5dd036560,FUN_1e5dd036590,thunk_FUN_1e5dd0e06e0);
  FUN_1e5dcffdc70(param_1 + 0x58,0);
  if (param_2 != 0) {
    lVar1 = FUN_1e5dcfe5b50();
    *(longlong *)(param_1 + 0x78) = lVar1;
    if (lVar1 != 0) {
      *(undefined1 *)(lVar1 + 0x136a) = 1;
      *(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0xe8) = param_3;
      *(longlong *)(param_1 + 0x90) = param_2;
      *(undefined8 *)(param_1 + 0x80) = param_3;
      *(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0xe8) = param_3;
      *(undefined8 *)(param_1 + 0x88) = param_4;
      *(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0xf8) = param_4;
      return 0;
    }
  }
  return 1;
}

