/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d1ae4
 * RVA: 0x4D1AE4
 * Ghidra symbol: process_conversion_specifier
 * Signature: bool __thiscall process_conversion_specifier(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> * this)
 */

/* Library Function - Single Match
    private: bool __cdecl __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::string_input_adapter<char> >::process_conversion_specifier(void) __ptr64
   
   Library: Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_conversion_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar1 = *(int *)(this + 0x50);
  if (iVar1 < 6) {
    if (iVar1 != 5) {
      if (iVar1 == 0) {
        lVar4 = FUN_1e5dd0d193c(this + 0x20);
        if (lVar4 == 1) {
          uVar6 = 0;
          goto LAB_1e5dd0d1b6d;
        }
        if (lVar4 != 2) {
          return false;
        }
        uVar6 = 0;
        goto LAB_1e5dd0d1b5e;
      }
      if (iVar1 == 1) {
        bVar3 = process_string_specifier(this,1);
        return bVar3;
      }
      if (iVar1 == 2) {
        uVar5 = 0;
      }
      else {
        if (iVar1 != 3) {
          if (iVar1 != 4) {
            return false;
          }
          uVar5 = 8;
          goto LAB_1e5dd0d1bef;
        }
        uVar5 = 10;
      }
      bVar3 = true;
      goto LAB_1e5dd0d1bf2;
    }
    uVar5 = 10;
  }
  else {
    if (iVar1 != 6) {
      if (iVar1 == 7) {
        bVar3 = process_floating_point_specifier(this);
        return bVar3;
      }
      if (iVar1 != 8) {
        if (iVar1 != 9) {
          return false;
        }
        if (this[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
        {
          uVar2 = FUN_1e5dd0d24a4(this,*(longlong *)(this + 0x18) - *(longlong *)(this + 8));
          return (bool)uVar2;
        }
        return true;
      }
      lVar4 = FUN_1e5dd0d193c(this + 0x20);
      if (lVar4 == 1) {
        uVar6 = 8;
LAB_1e5dd0d1b6d:
        uVar2 = FUN_1e5dd0d1338(this,uVar6,0);
        return (bool)uVar2;
      }
      if (lVar4 != 2) {
        return false;
      }
      uVar6 = 8;
LAB_1e5dd0d1b5e:
      uVar2 = FUN_1e5dd0d14dc(this,uVar6,0);
      return (bool)uVar2;
    }
    uVar5 = 0x10;
  }
LAB_1e5dd0d1bef:
  bVar3 = false;
LAB_1e5dd0d1bf2:
  bVar3 = process_integer_specifier(this,uVar5,bVar3);
  return bVar3;
}

