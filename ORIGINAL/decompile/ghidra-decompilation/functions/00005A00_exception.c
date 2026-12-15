/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05a00
 * RVA: 0x5A00
 * Ghidra symbol: exception
 * Signature: undefined __thiscall exception(exception * this, exception * param_1)
 */

/* Library Function - Single Match
    public: __cdecl std::exception::exception(class std::exception const & __ptr64) __ptr64
   
   Library: Visual Studio 2019 Release */

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  *(undefined ***)this = &PTR_FUN_1e5dd190d98;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  FUN_1e5dd0bd930(param_1 + 8);
  return this;
}

