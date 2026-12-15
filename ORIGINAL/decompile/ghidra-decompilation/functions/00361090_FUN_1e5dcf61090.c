/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61090
 * RVA: 0x361090
 * Ghidra symbol: FUN_1e5dcf61090
 * Signature: undefined FUN_1e5dcf61090(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf61090(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_88 [32];
  undefined1 local_68 [24];
  undefined1 local_50 [32];
  undefined1 local_30 [32];
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  cVar1 = *(char *)((longlong)DAT_1e5dd3e3d88[1] + 0x19);
  puVar3 = (undefined8 *)DAT_1e5dd3e3d88[1];
  puVar2 = DAT_1e5dd3e3d88;
  while (puVar6 = puVar3, cVar1 == '\0') {
    if (*(int *)(puVar6 + 4) < 4) {
      puVar3 = (undefined8 *)puVar6[2];
      puVar6 = puVar2;
    }
    else {
      puVar3 = (undefined8 *)*puVar6;
    }
    cVar1 = *(char *)((longlong)puVar3 + 0x19);
    puVar2 = puVar6;
  }
  if ((*(char *)((longlong)puVar2 + 0x19) == '\0') && (*(int *)(puVar2 + 4) < 5)) {
    puVar3 = puVar2 + 5;
    puVar6 = puVar3;
    if (0xf < (ulonglong)puVar2[8]) {
      puVar6 = (undefined8 *)*puVar3;
    }
    uVar7 = 0;
    uVar8 = 0xcbf29ce484222325;
    if (puVar2[7] != 0) {
      do {
        uVar8 = (uVar8 ^ *(byte *)((longlong)puVar6 + uVar7)) * 0x100000001b3;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulonglong)puVar2[7]);
    }
    lVar4 = FUN_1e5dcc10f60(param_1,local_68,puVar3,uVar8);
    if ((*(longlong *)(lVar4 + 8) == 0) || (*(longlong *)(lVar4 + 8) == *(longlong *)(param_1 + 8)))
    {
      uVar5 = 0;
    }
    else {
      if (*(longlong *)(param_1 + 0x10) != 1) {
        uVar5 = FUN_1e5dcf611d0(param_1,local_50);
        uVar5 = FUN_1e5dcc5f910(local_30,
                                "AcceptEncoding does not accept any other values if \'disabled\' is present. You set the following encodings: "
                                ,uVar5);
        FUN_1e5dcf61030(local_68,uVar5);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_68,&DAT_1e5dd2f1120);
      }
      uVar5 = 1;
    }
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d664("invalid map<K, T> key");
}

