/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0faf60
 * RVA: 0x4FAF60
 * Ghidra symbol: FUN_1e5dd0faf60
 * Signature: undefined FUN_1e5dd0faf60(void)
 */

undefined8 FUN_1e5dd0faf60(undefined8 param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar3 = FUN_1e5dd116c40();
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  puVar1 = (ushort *)*param_2;
  uVar4 = param_3 & 0xfffffffe;
  if ((*puVar1 & 0x7000) != 0x4000) {
    uVar4 = param_3;
  }
  if ((*(uint *)(puVar1 + 4) & uVar4) == uVar4) {
    if (param_4 != 0) {
      uVar4 = param_4 & 0xffffff00;
      if ((((((uVar4 + 0xf9fffe00 & 0xffffeeff) == 0) && (uVar4 != 0x6001200)) ||
           ((param_4 & 0xfffffe00) == 0x6000600)) ||
          ((uVar4 == 0x6000900 || ((param_4 & 0xfffffe00) == 0x6000400)))) &&
         ((char)param_4 != '\0')) {
        if ((((uVar4 + 0xf9fffe00 & 0xffffeeff) == 0) && (uVar4 != 0x6001200)) ||
           (((param_4 & 0xfffffe00) == 0x6000600 ||
            ((uVar4 == 0x6000900 || ((param_4 & 0xfffffe00) == 0x6000400)))))) {
          bVar5 = (param_4 & 0xff | 0x2000000) == 0x20000ff;
        }
        else {
          bVar5 = false;
        }
LAB_1e5dd0fb07c:
        uVar4 = (uint)bVar5;
      }
      else if ((param_4 & 0x7f000000) == 0x3000000) {
        uVar4 = param_4 >> 0xf & 1;
      }
      else {
        if ((param_4 & 0x7f000000) != 0x5000000) {
          bVar5 = param_4 == 0x20000ff;
          goto LAB_1e5dd0fb07c;
        }
        uVar4 = param_4 >> 0xf & 1;
      }
      if (uVar4 != 0) {
        uVar3 = 0xffffff79;
        goto LAB_1e5dd0fb0b3;
      }
      iVar2 = FUN_1e5dd0fbe90(*puVar1,*(undefined4 *)(puVar1 + 6),param_4);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_1e5dd0fbe90(*puVar1,*(undefined4 *)(puVar1 + 8),param_4), iVar2 == 0))
      goto LAB_1e5dd0fb0ae;
    }
    uVar3 = 0;
  }
  else {
LAB_1e5dd0fb0ae:
    uVar3 = 0xffffff7b;
LAB_1e5dd0fb0b3:
    *param_2 = 0;
    FUN_1e5dd117110(puVar1);
  }
  return uVar3;
}

