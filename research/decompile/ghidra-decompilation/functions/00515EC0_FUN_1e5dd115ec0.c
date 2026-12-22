/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115ec0
 * RVA: 0x515EC0
 * Ghidra symbol: FUN_1e5dd115ec0
 * Signature: undefined FUN_1e5dd115ec0(void)
 */

int FUN_1e5dd115ec0(ushort param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4,
                   undefined8 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char cVar5;
  ulonglong uVar6;
  
  cVar5 = (char)param_1;
  uVar6 = param_4;
  if ((param_1 & 0x7000) == 0x4000) {
    cVar1 = cVar5;
    if ((param_1 & 0xcf00) != 0x4100) {
      cVar1 = '\0';
    }
    if (cVar1 != 'A') {
      if ((param_4 & 1) == 0) {
        return -0x87;
      }
      uVar6 = param_4 >> 1;
    }
  }
  if (param_2 == 0) {
    param_2 = uVar6 * 8;
  }
  else if (uVar6 != param_2 + 7 >> 3) {
    return -0x87;
  }
  puVar4 = (undefined4 *)_calloc_base(1,0x100);
  if (puVar4 == (undefined4 *)0x0) {
    return -0x8d;
  }
  FUN_1e5dd110650(puVar4);
  cVar1 = cVar5;
  if ((param_1 & 0xcf00) != 0x4100) {
    cVar1 = '\0';
  }
  if (cVar1 == '\x12') {
    if (param_2 < 0x181) {
      if (((param_2 != 0x180) && (param_2 != 0xc0)) && (param_2 != 0xe0))
      goto joined_r0x01e5dd116021;
    }
    else if (param_2 != 0x209) {
      if (param_2 != 0x210) goto LAB_1e5dd116036;
      param_2 = 0x209;
    }
  }
  else if (cVar1 == '\x17') {
    if (param_2 != 0xc0) {
joined_r0x01e5dd116021:
      if (param_2 != 0x100) goto LAB_1e5dd116036;
    }
  }
  else if (cVar1 == '0') {
    if (((param_2 - 0x100 & 0xfffffffffffffe7f) != 0) || (param_2 == 0x280)) goto LAB_1e5dd116036;
  }
  else {
    if (cVar1 != 'A') {
LAB_1e5dd116036:
      iVar2 = -0x87;
      goto LAB_1e5dd11603b;
    }
    if (param_2 != 0xff) {
      if (param_2 == 0x100) {
        param_2 = 0xff;
      }
      else if (param_2 != 0x1c0) goto LAB_1e5dd116036;
    }
  }
  cVar1 = '\0';
  if ((param_1 & 0xcf00) == 0x4100) {
    cVar1 = cVar5;
  }
  iVar2 = FUN_1e5dd1175d0(cVar1,param_2);
  if (iVar2 == 0) {
    iVar2 = -0x86;
  }
  else {
    uVar3 = FUN_1e5dd113140(puVar4,iVar2);
    iVar2 = FUN_1e5dd0f9d70(uVar3);
    if (iVar2 == 0) {
      if ((param_1 & 0x7000) == 0x4000) {
        uVar3 = FUN_1e5dd110ae0(puVar4,puVar4 + 0x34);
        iVar2 = FUN_1e5dd0f9d70(uVar3);
        if (iVar2 == 0) {
          uVar3 = FUN_1e5dd10fe60(puVar4,puVar4 + 0x34);
          iVar2 = FUN_1e5dd0f9d70(uVar3);
          if (iVar2 == 0) {
            *param_5 = puVar4;
            return 0;
          }
        }
      }
      else {
        uVar3 = FUN_1e5dd110df0(*puVar4,puVar4,param_3,param_4);
        iVar2 = FUN_1e5dd0f9d70(uVar3);
        if (iVar2 == 0) {
          *param_5 = puVar4;
          return 0;
        }
      }
    }
  }
LAB_1e5dd11603b:
  FUN_1e5dd110600(puVar4);
  thunk_FUN_1e5dd0e06e0(puVar4);
  return iVar2;
}

