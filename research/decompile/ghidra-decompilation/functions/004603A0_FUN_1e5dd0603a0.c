/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0603a0
 * RVA: 0x4603A0
 * Ghidra symbol: FUN_1e5dd0603a0
 * Signature: undefined FUN_1e5dd0603a0(void)
 */

undefined8 FUN_1e5dd0603a0(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    lVar1 = param_1 + 0x60 + *(longlong *)(param_1 + 0x160);
    uVar2 = 0x100 - *(longlong *)(param_1 + 0x160);
    if (param_3 <= uVar2) break;
    FUN_1e5dd16b4d0(lVar1,param_2,uVar2);
    *(longlong *)(param_1 + 0x160) = *(longlong *)(param_1 + 0x160) + uVar2;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x80;
    *(longlong *)(param_1 + 0x48) =
         *(longlong *)(param_1 + 0x48) + (ulonglong)(*(ulonglong *)(param_1 + 0x40) < 0x80);
    (*(code *)PTR_FUN_1e5dd2f7730)(param_1,param_1 + 0x60);
    *(longlong *)(param_1 + 0x160) = *(longlong *)(param_1 + 0x160) + -0x80;
    param_2 = param_2 + uVar2;
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0x130);
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0x138);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x148);
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x150);
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x154);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x158);
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x15c);
    param_3 = param_3 - uVar2;
  }
  FUN_1e5dd16b4d0(lVar1,param_2,param_3);
  *(longlong *)(param_1 + 0x160) = *(longlong *)(param_1 + 0x160) + param_3;
  return 0;
}

