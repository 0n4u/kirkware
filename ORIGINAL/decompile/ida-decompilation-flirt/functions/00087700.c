// RVA 0x87700  EA 0x1E5DCC87700  size 28
// name ?do_length@?$codecvt@DDU_Mbstatet@@@std@@MEBAHAEAU_Mbstatet@@PEBD1_K@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall std::codecvt<char,char,_Mbstatet>::do_length(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v5; // r9
  unsigned __int64 result; // rax

  v5 = a4 - a3;
  if ( v5 > 0x7FFFFFFF )
    v5 = 0x7FFFFFFF;
  result = a5;
  if ( v5 < a5 )
    return (unsigned int)v5;
  return result;
}

