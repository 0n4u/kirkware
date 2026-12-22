/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff4c60
 * RVA: 0x3F4C60
 * Ghidra symbol: FUN_1e5dcff4c60
 * Signature: undefined FUN_1e5dcff4c60(void)
 */

undefined4 FUN_1e5dcff4c60(undefined8 param_1,char *param_2,longlong *param_3,uint *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  longlong lVar7;
  char *_Str2;
  undefined4 uVar8;
  char *pcVar9;
  char *local_res10;
  
  uVar8 = 0;
  uVar4 = 0xffffffff;
  *param_3 = 0;
  *param_4 = 0xffffffff;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0;
  }
  pcVar5 = (char *)(*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
  if (pcVar5 == (char *)0x0) {
    return 0x1b;
  }
  _Str2 = pcVar5;
  pcVar9 = pcVar5;
  if (*pcVar5 == '[') {
    pcVar9 = pcVar5 + 1;
    bVar2 = pcVar5[1];
    _Str2 = pcVar9;
    while ((bVar2 != 0 &&
           ((((byte)(bVar2 - 0x30) < 0x37 &&
             ((0x7e0000007e07ffU >> ((ulonglong)(bVar2 - 0x30) & 0x3f) & 1) != 0)) ||
            (bVar2 == 0x2e))))) {
      pbVar1 = (byte *)(_Str2 + 1);
      _Str2 = _Str2 + 1;
      bVar2 = *pbVar1;
    }
    if (bVar2 == 0x25) {
      iVar3 = strncmp("%25",_Str2,3);
      if (iVar3 != 0) {
        FUN_1e5dcfe9190(param_1,"Please URL encode %% as %%25, see RFC 6874.");
      }
      bVar2 = _Str2[1];
      while ((_Str2 = _Str2 + 1, bVar2 != 0 &&
             ((((byte)(bVar2 + 0x9f) < 0x1a ||
               (((byte)(bVar2 - 0x2d) < 0x33 &&
                ((0x43ffffff01ffbU >> ((ulonglong)(bVar2 - 0x2d) & 0x3f) & 1) != 0)))) ||
              (bVar2 == 0x7e))))) {
        bVar2 = _Str2[1];
      }
    }
    if (bVar2 == 0x5d) {
      *_Str2 = '\0';
      _Str2 = _Str2 + 1;
    }
    else {
      FUN_1e5dcfe9190(param_1,"Invalid IPv6 address format");
    }
  }
  puVar6 = (undefined1 *)FUN_1e5dd0bdd7c(_Str2,0x3a);
  if (puVar6 != (undefined1 *)0x0) {
    *puVar6 = 0;
    local_res10 = (char *)0x0;
    if ((puVar6[1] != '\0') &&
       (((uVar4 = FUN_1e5dd0c6a98(puVar6 + 1,&local_res10,10), local_res10 != (char *)0x0 &&
         (*local_res10 != '\0')) || (0xffff < uVar4)))) {
      FUN_1e5dcfe90a0(param_1,"No valid port number in connect to host string (%s)",puVar6 + 1);
      uVar8 = 0x31;
      goto LAB_1e5dcff4e29;
    }
  }
  lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar9);
  *param_3 = lVar7;
  if (lVar7 == 0) {
    uVar8 = 0x1b;
  }
  else {
    *param_4 = uVar4;
  }
LAB_1e5dcff4e29:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar5);
  return uVar8;
}

