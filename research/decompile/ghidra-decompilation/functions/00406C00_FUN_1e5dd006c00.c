/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006c00
 * RVA: 0x406C00
 * Ghidra symbol: FUN_1e5dd006c00
 * Signature: undefined FUN_1e5dd006c00(void)
 */

undefined8
FUN_1e5dd006c00(longlong param_1,longlong param_2,int param_3,undefined8 param_4,longlong param_5,
               ulonglong param_6,ulonglong *param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  code *pcVar5;
  ulonglong uVar6;
  
  if (*(char *)(param_1 + 0x29) != '\0') {
    return 0x17;
  }
  if (param_3 == 1) {
    pcVar5 = *(code **)(param_2 + 0x248);
    uVar6 = 0x4000;
    uVar3 = *(undefined8 *)(param_2 + 0x208);
  }
  else {
    if (param_3 != 2) goto LAB_1e5dd006c92;
    pcVar5 = *(code **)(param_2 + 0x250);
    if (pcVar5 == (code *)0x0) {
      if (*(longlong *)(param_2 + 0x218) == 0) {
        pcVar5 = (code *)0x0;
      }
      else {
        pcVar5 = *(code **)(param_2 + 0x248);
      }
    }
    uVar6 = 0;
    uVar3 = *(undefined8 *)(param_2 + 0x218);
  }
  if (pcVar5 != (code *)0x0) {
    *param_7 = 0;
    while( true ) {
      if (param_6 == 0) {
        return 0;
      }
      if (*(char *)(param_1 + 0x28) != '\0') {
        return 0;
      }
      uVar2 = param_6;
      if ((uVar6 != 0) && (uVar2 = uVar6, param_6 < uVar6)) {
        uVar2 = param_6;
      }
      FUN_1e5dcffa720(param_2,1);
      uVar1 = (*pcVar5)(param_5,1,uVar2,uVar3);
      FUN_1e5dcffa720(param_2,0);
      pcVar4 = "header";
      if (param_3 == 1) {
        pcVar4 = "body";
      }
      FUN_1e5dcfe94d0(param_2,"cw_out, wrote %zu %s bytes -> %zu",uVar2,pcVar4,uVar1);
      if (uVar1 == 0x10000001) {
        if ((*(longlong *)(param_2 + 0x18) != 0) &&
           ((*(byte *)(*(longlong *)(*(longlong *)(param_2 + 0x18) + 0x3e0) + 0x9c) & 0x10) != 0)) {
          FUN_1e5dcfe90a0(param_2,"Write callback asked for PAUSE when not supported");
          return 0x17;
        }
        *(uint *)(param_2 + 0x14c) = *(uint *)(param_2 + 0x14c) | 0x10;
        *(undefined1 *)(param_1 + 0x28) = 1;
        FUN_1e5dcfe94d0(param_2,"cw_out, PAUSE requested by client");
        return 0;
      }
      if (uVar1 == 0xffffffff) {
        FUN_1e5dcfe90a0(param_2,"client returned ERROR on write of %zu bytes",uVar2);
        return 0x17;
      }
      if (uVar1 != uVar2) break;
      *param_7 = *param_7 + uVar1;
      param_5 = param_5 + uVar1;
      param_6 = param_6 - uVar1;
    }
    FUN_1e5dcfe90a0(param_2,"Failure writing output to destination, passed %zu returned %zd",uVar2,
                    uVar1);
    return 0x17;
  }
LAB_1e5dd006c92:
  *param_7 = param_6;
  return 0;
}

