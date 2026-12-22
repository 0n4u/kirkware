/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1176a0
 * RVA: 0x5176A0
 * Ghidra symbol: FUN_1e5dd1176a0
 * Signature: undefined FUN_1e5dd1176a0(void)
 */

ulonglong FUN_1e5dd1176a0(int param_1,undefined8 *param_2)

{
  int3 iVar1;
  ulonglong in_RAX;
  int7 iVar2;
  uint uVar4;
  int7 iVar3;
  
  uVar4 = param_1 - 1;
  if (uVar4 < 0xd) {
    in_RAX = (ulonglong)(int)uVar4;
    iVar1 = (int3)(uVar4 >> 8);
    iVar2 = (int7)iVar1;
    iVar3 = (int7)iVar1;
    switch(uVar4) {
    case 0:
      *param_2 = 0xc0;
      return CONCAT71(iVar3,0x12);
    case 1:
      *param_2 = 0xe0;
      return CONCAT71(iVar3,0x12);
    case 2:
      *param_2 = 0x100;
      return CONCAT71(iVar3,0x12);
    case 3:
      *param_2 = 0x180;
      return CONCAT71(iVar3,0x12);
    case 4:
      *param_2 = 0x209;
      return CONCAT71(iVar3,0x12);
    case 5:
      *param_2 = 0x100;
      return CONCAT71(iVar3,0x30);
    case 6:
      *param_2 = 0x180;
      return CONCAT71(iVar3,0x30);
    case 7:
      *param_2 = 0x200;
      return CONCAT71(iVar3,0x30);
    case 8:
      *param_2 = 0xff;
      return CONCAT71(iVar2,0x41);
    case 9:
      *param_2 = 0xc0;
      return CONCAT71(iVar2,0x17);
    case 0xb:
      *param_2 = 0x100;
      return CONCAT71(iVar2,0x17);
    case 0xc:
      *param_2 = 0x1c0;
      return CONCAT71(iVar2,0x41);
    }
  }
  *param_2 = 0;
  return in_RAX & 0xffffffffffffff00;
}

