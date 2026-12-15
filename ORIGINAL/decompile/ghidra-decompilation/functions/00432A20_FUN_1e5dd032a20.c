/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd032a20
 * RVA: 0x432A20
 * Ghidra symbol: FUN_1e5dd032a20
 * Signature: undefined FUN_1e5dd032a20(void)
 */

uint FUN_1e5dd032a20(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*param_1 == 'r') {
    uVar2 = 0x100;
  }
  else if (*param_1 != '-') {
    uVar2 = 0x1000000;
  }
  if (param_1[1] == 'w') {
    uVar2 = uVar2 | 0x80;
  }
  else if (param_1[1] != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  cVar1 = param_1[2];
  if (cVar1 == 'x') {
    uVar2 = uVar2 | 0x40;
  }
  else if (cVar1 == 's') {
    uVar2 = uVar2 | 0x840;
  }
  else if (cVar1 == 'S') {
    uVar2 = uVar2 | 0x800;
  }
  else if (cVar1 != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  if (param_1[3] == 'r') {
    uVar2 = uVar2 | 0x20;
  }
  else if (param_1[3] != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  if (param_1[4] == 'w') {
    uVar2 = uVar2 | 0x10;
  }
  else if (param_1[4] != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  cVar1 = param_1[5];
  if (cVar1 == 'x') {
    uVar2 = uVar2 | 8;
  }
  else if (cVar1 == 's') {
    uVar2 = uVar2 | 0x408;
  }
  else if (cVar1 == 'S') {
    uVar2 = uVar2 | 0x400;
  }
  else if (cVar1 != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  if (param_1[6] == 'r') {
    uVar2 = uVar2 | 4;
  }
  else if (param_1[6] != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  if (param_1[7] == 'w') {
    uVar2 = uVar2 | 2;
  }
  else if (param_1[7] != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  cVar1 = param_1[8];
  if (cVar1 == 'x') {
    return uVar2 | 1;
  }
  if (cVar1 == 't') {
    return uVar2 | 0x201;
  }
  if (cVar1 == 'T') {
    return uVar2 | 0x200;
  }
  if (cVar1 != '-') {
    uVar2 = uVar2 | 0x1000000;
  }
  return uVar2;
}

