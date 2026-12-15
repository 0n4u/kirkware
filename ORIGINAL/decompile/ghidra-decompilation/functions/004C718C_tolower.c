/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c718c
 * RVA: 0x4C718C
 * Ghidra symbol: tolower
 * Signature: int __cdecl tolower(int _C)
 */

/* Library Function - Single Match
    tolower
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl tolower(int _C)

{
  uint uVar1;
  undefined4 in_register_0000000c;
  ulonglong uVar2;
  
  uVar2 = CONCAT44(in_register_0000000c,_C);
  if (DAT_1e5dd3e5c90 == 0) {
    if (_C - 0x41U < 0x1a) {
      uVar2 = (ulonglong)(_C + 0x20);
    }
  }
  else {
    uVar1 = FUN_1e5dd0c6f24(uVar2,0);
    uVar2 = (ulonglong)uVar1;
  }
  return (int)uVar2;
}

