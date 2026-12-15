/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe61c0
 * RVA: 0x3E61C0
 * Ghidra symbol: FUN_1e5dcfe61c0
 * Signature: undefined FUN_1e5dcfe61c0(void)
 */

ulonglong FUN_1e5dcfe61c0(longlong param_1,longlong param_2,uint param_3,undefined8 param_4,
                         ulonglong param_5)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 local_38 [16];
  
  if (((param_3 >> 4 & 1) == 0) &&
     (lVar1 = *(longlong *)(param_2 + 0x10), *(char *)(lVar1 + 0x20) == '\0')) {
    FUN_1e5dd007230(local_38,param_1,8);
    *(undefined1 *)(lVar1 + 0x20) = 1;
  }
  uVar3 = 0;
  if ((param_3 & 1) == 0) {
    if (((param_3 >> 4 & 1) != 0) && (*(char *)(param_1 + 0xa69) != '\0')) {
      return 0;
    }
    plVar2 = *(longlong **)(param_2 + 8);
    if (plVar2 == (longlong *)0x0) {
      uVar5 = 0x17;
    }
    else {
      uVar5 = (**(code **)(*plVar2 + 0x18))(param_1,plVar2,param_3,param_4,param_5);
    }
    FUN_1e5dcfe94d0(param_1,"download_write header(type=%x, blen=%zu) -> %d",param_3,param_5,uVar5);
    goto LAB_1e5dcfe6276;
  }
  if ((*(char *)(param_1 + 0x1ea) != '\0') && (param_5 != 0)) {
    FUN_1e5dd004d60(*(undefined8 *)(param_1 + 0x18),2);
    FUN_1e5dcfe94d0(param_1,"download_write body(type=%x, blen=%zu), did not want a BODY",param_3,
                    param_5);
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    if (*(int *)(param_1 + 0x13c8) != 0) {
      return 0;
    }
    return 8;
  }
  lVar1 = *(longlong *)(param_1 + 0x108);
  uVar4 = param_5;
  uVar6 = 0;
  if (lVar1 != -1) {
    uVar6 = lVar1 - *(longlong *)(param_1 + 0x110);
    if ((longlong)uVar6 < 0) {
      uVar6 = uVar3;
    }
    if (uVar6 < param_5) {
      uVar3 = param_5 - uVar6;
      uVar4 = uVar6;
LAB_1e5dcfe6306:
      *(undefined1 *)(param_1 + 0x1dc) = 1;
    }
    else if (param_5 == uVar6) goto LAB_1e5dcfe6306;
    uVar6 = uVar3;
    if ((((char)param_3 < '\0') && (*(char *)(param_1 + 0x1ea) == '\0')) &&
       (*(longlong *)(param_1 + 0x110) < lVar1)) {
      FUN_1e5dcfe90a0(param_1,"end of response with %lld bytes missing");
      return 0x12;
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x6d0);
  if (lVar1 == 0) {
LAB_1e5dcfe637a:
    uVar3 = uVar4;
    if (*(char *)(param_1 + 0x1e3) != '\0') goto LAB_1e5dcfe63ec;
  }
  else {
    if (*(char *)(param_1 + 0x1e3) != '\0') goto LAB_1e5dcfe63ec;
    if (lVar1 == -1) {
      uVar3 = 0xffffffffffffffff;
    }
    else {
      uVar3 = lVar1 - *(longlong *)(param_1 + 0x110);
      if ((longlong)uVar3 < 0) {
        uVar3 = 0;
      }
    }
    if (uVar4 <= uVar3) goto LAB_1e5dcfe637a;
  }
  uVar4 = uVar3;
  if ((uVar3 != 0) || ((char)param_3 < '\0')) {
    plVar2 = *(longlong **)(param_2 + 8);
    if (plVar2 == (longlong *)0x0) {
      FUN_1e5dcfe94d0(param_1,"download_write body(type=%x, blen=%zu) -> %d",param_3,param_5,0x17);
      return 0x17;
    }
    uVar5 = (**(code **)(*plVar2 + 0x18))(param_1,plVar2,param_3,param_4,uVar3);
    FUN_1e5dcfe94d0(param_1,"download_write body(type=%x, blen=%zu) -> %d",param_3,param_5,uVar5);
    if (uVar5 != 0) {
LAB_1e5dcfe6276:
      return (ulonglong)uVar5;
    }
  }
LAB_1e5dcfe63ec:
  *(ulonglong *)(param_1 + 0x110) = *(longlong *)(param_1 + 0x110) + uVar4;
  uVar3 = FUN_1e5dd0070a0(param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (uVar6 == 0) {
    if ((uVar4 < param_5) && (*(char *)(param_1 + 0x1e3) == '\0')) {
      FUN_1e5dcfe90a0(param_1,"Exceeded the maximum allowed file size (%lld) with %lld bytes",
                      *(undefined8 *)(param_1 + 0x6d0),*(undefined8 *)(param_1 + 0x110));
      return 0x3f;
    }
  }
  else if (*(char *)(param_1 + 0x1e3) == (char)uVar3) {
    FUN_1e5dcfe9190(param_1,
                    "Excess found writing body: excess = %zu, size = %lld, maxdownload = %lld, bytecount = %lld"
                    ,uVar6,*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x108),
                    *(undefined8 *)(param_1 + 0x110));
    FUN_1e5dd004d60(*(undefined8 *)(param_1 + 0x18),1);
  }
  return 0;
}

