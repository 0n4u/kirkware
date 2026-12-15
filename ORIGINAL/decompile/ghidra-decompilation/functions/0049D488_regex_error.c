/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d488
 * RVA: 0x49D488
 * Ghidra symbol: regex_error
 * Signature: undefined __thiscall regex_error(regex_error * this, error_type param_1)
 */

/* Library Function - Single Match
    public: __cdecl std::regex_error::regex_error(enum std::regex_constants::error_type) __ptr64
   
   Library: Visual Studio 2019 Release */

regex_error * __thiscall std::regex_error::regex_error(regex_error *this,error_type param_1)

{
  char *local_18;
  undefined1 local_10;
  
  *(undefined ***)this = &PTR_FUN_1e5dd190d98;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  local_18 = _Stringify(param_1);
  local_10 = 1;
  FUN_1e5dd0bd930(&local_18,this + 8);
  *(undefined ***)this = &PTR_FUN_1e5dd1d1ee8;
  *(error_type *)(this + 0x18) = param_1;
  return this;
}

