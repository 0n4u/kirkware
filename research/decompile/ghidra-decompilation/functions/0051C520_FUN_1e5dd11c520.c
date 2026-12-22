/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11c520
 * RVA: 0x51C520
 * Ghidra symbol: FUN_1e5dd11c520
 * Signature: undefined FUN_1e5dd11c520(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd11c520(longlong param_1,int param_2,uint param_3,longlong param_4,
                         undefined4 param_5,int param_6,undefined8 param_7)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *_Buf1;
  ulonglong _Size;
  undefined1 auStack_4c8 [32];
  undefined1 *local_4a8;
  undefined4 local_4a0;
  undefined1 local_498 [63];
  char acStack_459 [1025];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_4c8;
  FUN_1e5dd16b110(acStack_459 + 1,0,0x400);
  if ((((param_2 == 0) && (param_3 == 0)) || (param_4 != 0)) &&
     (uVar7 = *(ulonglong *)(param_1 + 8), uVar7 - 0x10 < 0x3f1)) {
    uVar5 = FUN_1e5dd11c070(param_1,param_7,acStack_459 + 1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (acStack_459[uVar7] != -0x44) {
      return 0xffffbf00;
    }
    if (param_2 != 0) {
      uVar6 = FUN_1e5dd101e70(param_2);
      bVar2 = FUN_1e5dd101b90(uVar6);
      if (bVar2 == 0) {
        return 0xffffbf80;
      }
      if (param_3 != bVar2) {
        return 0xffffbf80;
      }
    }
    uVar6 = FUN_1e5dd101e70(param_5);
    bVar2 = FUN_1e5dd101b90(uVar6);
    if (bVar2 != 0) {
      cVar3 = FUN_1e5dd1052e0(param_1 + 0x10);
      bVar1 = cVar3 - 1;
      if ((byte)acStack_459[1] >> (('\x01' - (char)uVar7) * '\b' + bVar1 & 0x1f) == 0) {
        pcVar8 = acStack_459 + 1;
        if ((bVar1 & 7) == 0) {
          pcVar8 = acStack_459 + 2;
          uVar7 = uVar7 - 1;
        }
        if (bVar2 + 2 <= uVar7) {
          _Size = (ulonglong)bVar2;
          local_4a8 = (undefined1 *)CONCAT44(local_4a8._4_4_,param_5);
          _Buf1 = pcVar8 + uVar7 + (-1 - _Size);
          uVar5 = FUN_1e5dd11ce00(pcVar8,(uVar7 - _Size) + -1,_Buf1,_Size);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          acStack_459[1] = acStack_459[1] & (byte)(0xff >> ((char)uVar7 * '\b' - bVar1 & 0x1f));
          for (; (pcVar8 < _Buf1 + -1 && (*pcVar8 == '\0')); pcVar8 = pcVar8 + 1) {
          }
          if (*pcVar8 != '\x01') {
            return 0xffffbf00;
          }
          if ((param_6 != -1) && ((longlong)_Buf1 - (longlong)(pcVar8 + 1) != (longlong)param_6)) {
            return 0xffffbf00;
          }
          local_4a8 = local_498;
          local_4a0 = param_5;
          uVar7 = FUN_1e5dd11a140(param_4,param_3,pcVar8 + 1);
          if ((int)uVar7 == 0) {
            iVar4 = memcmp(_Buf1,local_498,_Size);
            return (ulonglong)(-(uint)(iVar4 != 0) & 0xffffbc80);
          }
          return uVar7;
        }
      }
    }
  }
  return 0xffffbf80;
}

