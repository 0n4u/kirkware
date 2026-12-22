/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb4b20
 * RVA: 0x3B4B20
 * Ghidra symbol: FUN_1e5dcfb4b20
 * Signature: undefined FUN_1e5dcfb4b20(void)
 */

undefined8
FUN_1e5dcfb4b20(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,
               undefined8 param_5,undefined8 param_6,char param_7,undefined4 param_8,
               undefined8 param_9)

{
  longlong lVar1;
  undefined8 uVar2;
  
  FUN_1e5dd16b110(param_1,0,0x740);
  lVar1 = FUN_1e5dcf7cfc0(*(undefined8 *)(param_2 + 0x90),"postscript-cmaps",1);
  if (lVar1 == 0) {
    uVar2 = 7;
  }
  else {
    *(undefined4 *)(param_1 + 0xb) = 0;
    param_1[0xcb] = lVar1;
    *(undefined1 *)((longlong)param_1 + 0x5c) = 1;
    param_1[1] = param_2;
    param_1[2] = param_4;
    *param_1 = *(undefined8 *)(param_2 + 0x98);
    if (param_4 != 0) {
      lVar1 = **(longlong **)(param_4 + 0xf0);
      param_1[3] = lVar1;
      param_1[4] = lVar1 + 0x18;
      param_1[5] = lVar1 + 0x60;
      FUN_1e5dcf76510();
      param_1[0xd] = **(undefined8 **)(param_3 + 0x38);
      param_1[0xc] = 0;
      if (param_7 != '\0') {
        param_1[0xc] = *(undefined8 *)(*(longlong *)(param_4 + 0xf0) + 0x28);
      }
    }
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[0xe] = FUN_1e5dcfb37c0;
    param_1[0xf] = &LAB_1e5dcfb38a0;
    param_1[0x10] = &LAB_1e5dcfb38d0;
    param_1[0x11] = FUN_1e5dcfb3900;
    param_1[0x12] = FUN_1e5dcfb3990;
    param_1[0x13] = FUN_1e5dcfb3a40;
    param_1[0x14] = FUN_1e5dcfb3ad0;
    param_1[0x15] = FUN_1e5dcfb3c20;
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0x10);
    param_1[0xcd] = param_5;
    *(undefined4 *)(param_1 + 0xde) = param_8;
    param_1[0xdd] = param_6;
    param_1[0xdf] = param_9;
    uVar2 = 0;
    param_1[0xe0] = FUN_1e5dcfb4b20;
    param_1[0xe1] = FUN_1e5dcfb4ca0;
    param_1[0xe2] = FUN_1e5dcfb4660;
    param_1[0xe3] = FUN_1e5dcfb4d20;
  }
  return uVar2;
}

