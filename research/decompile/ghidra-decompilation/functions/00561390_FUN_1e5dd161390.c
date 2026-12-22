/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd161390
 * RVA: 0x561390
 * Ghidra symbol: FUN_1e5dd161390
 * Signature: undefined FUN_1e5dd161390(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd161390(longlong param_1,void *param_2,uint *param_3)

{
  int iVar1;
  longlong lVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *_Size;
  size_t _Size_00;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 auStack_78 [32];
  undefined1 local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  _Size_00 = 0xffffffffffffffff;
  do {
    _Size_00 = _Size_00 + 1;
  } while (*(char *)((longlong)param_2 + _Size_00) != '\0');
  if ((*(byte *)(param_1 + 0x280) & 0x20) == 0) {
    for (param_1 = param_1 + 0xe0; param_1 != 0; param_1 = *(longlong *)(param_1 + 0x30)) {
      if ((((*(longlong *)(param_1 + 8) == 3) && (**(short **)(param_1 + 0x10) == 0x455)) &&
          ((char)(*(short **)(param_1 + 0x10))[1] == '\x03')) &&
         (iVar1 = FUN_1e5dd160460(param_1 + 0x18,param_2,_Size_00), iVar1 == 0)) {
        return;
      }
    }
  }
  else {
    pbVar6 = (byte *)0x0;
    pbVar5 = (byte *)(param_1 + 0x1c0);
    pbVar4 = pbVar5;
    pbVar7 = pbVar6;
    pbVar8 = pbVar6;
    if (pbVar5 != (byte *)0x0) {
      do {
        bVar3 = *pbVar4 & 0x1f;
        if (bVar3 == 2) {
          iVar1 = FUN_1e5dd160460(pbVar4,param_2,_Size_00);
          if (iVar1 == 0) {
            return;
          }
        }
        else if (bVar3 == 6) {
          pbVar7 = (byte *)0x1;
        }
        else if (bVar3 == 7) {
          pbVar8 = (byte *)0x1;
        }
        pbVar4 = *(byte **)(pbVar4 + 0x18);
      } while (pbVar4 != (byte *)0x0);
      if ((int)pbVar8 != 0) {
        lVar2 = FUN_1e5dd0bdd7c(param_2,0x3a);
        if (lVar2 == 0) {
          iVar1 = inet_pton(2);
          pbVar4 = (byte *)0x4;
        }
        else {
          iVar1 = inet_pton(0x17,param_2,local_58);
          pbVar4 = (byte *)0x10;
        }
        pbVar8 = pbVar5;
        _Size = pbVar6;
        if (iVar1 == 1) {
          pbVar6 = pbVar4;
          _Size = pbVar4;
        }
        while (pbVar6 != (byte *)0x0) {
          if ((((*pbVar8 & 0x1f) == 7) && (*(byte **)(pbVar8 + 8) == _Size)) &&
             (iVar1 = memcmp(*(void **)(pbVar8 + 0x10),local_58,(size_t)_Size), iVar1 == 0)) {
            return;
          }
          pbVar4 = pbVar8 + 0x18;
          pbVar8 = *(byte **)pbVar4;
          pbVar6 = *(byte **)pbVar4;
        }
      }
      if ((int)pbVar7 != 0) {
        do {
          if ((((*pbVar5 & 0x1f) == 6) && (*(size_t *)(pbVar5 + 8) == _Size_00)) &&
             (iVar1 = memcmp(*(void **)(pbVar5 + 0x10),param_2,_Size_00), iVar1 == 0)) {
            return;
          }
          pbVar5 = *(byte **)(pbVar5 + 0x18);
        } while (pbVar5 != (byte *)0x0);
      }
    }
  }
  *param_3 = *param_3 | 4;
  return;
}

