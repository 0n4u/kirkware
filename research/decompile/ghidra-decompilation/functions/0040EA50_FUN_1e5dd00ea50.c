/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00ea50
 * RVA: 0x40EA50
 * Ghidra symbol: FUN_1e5dd00ea50
 * Signature: undefined FUN_1e5dd00ea50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd00ea50(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  void *_Buf1;
  undefined4 *puVar5;
  longlong lVar6;
  byte *pbVar7;
  longlong lVar8;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [32];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar4 = FUN_1e5dcfec4e0();
  puVar2 = *(undefined8 **)(lVar4 + 0x48);
  if ((((*(longlong *)(param_2 + 0xe8) != 0) &&
       (_Buf1 = (void *)FUN_1e5dd0364a0(*(longlong *)(param_2 + 0xe8) + 0x158,
                                        "tls:schannel:cert:share",0x17), _Buf1 != (void *)0x0)) &&
      (*(longlong *)((longlong)_Buf1 + 0x30) != 0)) && (*(int *)(param_2 + 0x6ac) != 0)) {
    lVar8 = (longlong)*(int *)(param_2 + 0x6ac) * 1000;
    if (-1 < lVar8) {
      puVar5 = (undefined4 *)FUN_1e5dd010ae0(&local_68);
      local_58 = *(undefined4 *)((longlong)_Buf1 + 0x38);
      uStack_54 = *(undefined4 *)((longlong)_Buf1 + 0x3c);
      uStack_50 = *(undefined4 *)((longlong)_Buf1 + 0x40);
      uStack_4c = *(undefined4 *)((longlong)_Buf1 + 0x44);
      local_68 = *puVar5;
      uStack_64 = puVar5[1];
      uStack_60 = puVar5[2];
      uStack_5c = puVar5[3];
      lVar6 = FUN_1e5dd010b70(&local_68,&local_58);
      if (lVar8 <= lVar6) {
        return 0;
      }
    }
    if (puVar2 == (undefined8 *)0x0) {
      if (*(longlong *)(lVar4 + 8) == 0) {
        return 0;
      }
      pbVar7 = *(byte **)((longlong)_Buf1 + 0x28);
      if (pbVar7 == (byte *)0x0) {
        return 0;
      }
      lVar4 = *(longlong *)(lVar4 + 8) - (longlong)pbVar7;
      do {
        pbVar1 = pbVar7 + lVar4;
        iVar3 = (uint)*pbVar7 - (uint)*pbVar1;
        if (iVar3 != 0) break;
        pbVar7 = pbVar7 + 1;
      } while (*pbVar1 != 0);
    }
    else {
      if (*(longlong *)((longlong)_Buf1 + 0x20) != puVar2[1]) {
        return 0;
      }
      FUN_1e5dd00e910(*puVar2,puVar2[1],local_48,0x20);
      iVar3 = memcmp(_Buf1,local_48,0x20);
    }
    if (iVar3 == 0) {
      return *(undefined8 *)((longlong)_Buf1 + 0x30);
    }
  }
  return 0;
}

