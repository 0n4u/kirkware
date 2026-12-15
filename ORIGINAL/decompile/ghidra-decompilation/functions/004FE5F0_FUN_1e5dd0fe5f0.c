/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fe5f0
 * RVA: 0x4FE5F0
 * Ghidra symbol: FUN_1e5dd0fe5f0
 * Signature: undefined FUN_1e5dd0fe5f0(void)
 */

ulonglong FUN_1e5dd0fe5f0(longlong param_1,short param_2,undefined8 param_3,ulonglong param_4)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  
  if (param_2 == 0x101) {
    if (*(int *)(param_1 + 4) == 2) {
      lVar2 = *(longlong *)(param_1 + 0x40) + param_4;
    }
    else {
      lVar2 = param_4 * 2;
    }
    if (0x80 < param_4) {
      return 0xffffff79;
    }
    puVar4 = (undefined1 *)_calloc_base(1,lVar2 + 4);
    if (puVar4 == (undefined1 *)0x0) {
      uVar3 = 0xffffff73;
    }
    else {
      uVar6 = (undefined1)(param_4 >> 8);
      if (*(int *)(param_1 + 4) == 2) {
        *puVar4 = *(undefined1 *)(param_1 + 0x41);
        puVar4[1] = *(undefined1 *)(param_1 + 0x40);
        puVar5 = puVar4 + 2;
        if (*(longlong *)(param_1 + 0x40) != 0) {
          FUN_1e5dd16b4d0(puVar5,*(undefined8 *)(param_1 + 0x38));
          FUN_1e5dd1016b0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
          puVar5 = puVar5 + *(longlong *)(param_1 + 0x40);
        }
      }
      else {
        *puVar4 = uVar6;
        puVar4[1] = (char)param_4;
        FUN_1e5dd16b110(puVar4 + 2,0,param_4);
        puVar5 = puVar4 + 2 + param_4;
      }
      *puVar5 = uVar6;
      puVar5[1] = (char)param_4;
      FUN_1e5dd16b4d0(puVar5 + 2,param_3,param_4);
      uVar1 = FUN_1e5dd0fe8b0(param_1,puVar4,puVar5 + 2 + (param_4 - (longlong)puVar4));
      uVar3 = (ulonglong)uVar1;
      FUN_1e5dd1016d0(puVar4,lVar2 + 4);
    }
    return uVar3;
  }
  if (param_2 == 0x103) {
    if (*(int *)(param_1 + 4) == 1) {
      if (param_4 == 0) {
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 4) = 2;
        return 0;
      }
      lVar2 = _calloc_base(1,param_4);
      *(longlong *)(param_1 + 0x38) = lVar2;
      if (lVar2 == 0) {
        return 0xffffff73;
      }
      FUN_1e5dd16b4d0(lVar2,param_3,param_4);
      *(ulonglong *)(param_1 + 0x40) = param_4;
      *(undefined4 *)(param_1 + 4) = 2;
      return 0;
    }
  }
  else {
    if (param_2 == 0x101) {
      uVar3 = FUN_1e5dd0fe8b0(param_1,param_3,param_4);
      return uVar3;
    }
    if (param_2 == 0x201) {
      if (*(int *)(param_1 + 4) == 3) {
        if (param_4 != 0) {
          lVar2 = _calloc_base(1,param_4);
          *(longlong *)(param_1 + 0x28) = lVar2;
          if (lVar2 == 0) {
            return 0xffffff73;
          }
          FUN_1e5dd16b4d0(lVar2,param_3,param_4);
          *(ulonglong *)(param_1 + 0x30) = param_4;
        }
        *(undefined4 *)(param_1 + 4) = 4;
        return 0;
      }
    }
    else {
      if (param_2 != 0x204) {
        return 0xffffff79;
      }
      if (*(int *)(param_1 + 4) == 0) {
        if (param_4 != 0) {
          lVar2 = _calloc_base(1,param_4);
          *(longlong *)(param_1 + 0x18) = lVar2;
          if (lVar2 == 0) {
            return 0xffffff73;
          }
          FUN_1e5dd16b4d0(lVar2,param_3,param_4);
          *(ulonglong *)(param_1 + 0x20) = param_4;
        }
        *(undefined4 *)(param_1 + 4) = 1;
        return 0;
      }
    }
  }
  return 0xffffff77;
}

