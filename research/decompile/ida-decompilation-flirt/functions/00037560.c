// RVA 0x37560  EA 0x1E5DCC37560  size 38
// name ??1?$basic_ostream@DU?$char_traits@D@std@@@std@@UEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::ostream::~ostream<char,std::char_traits<char>>(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 16) + 4LL) + a1 - 16) = &std::ostream::`vftable';
  result = *(_QWORD *)(a1 - 16);
  *(_DWORD *)(*(int *)(result + 4) + a1 - 20) = *(_DWORD *)(result + 4) - 16;
  return result;
}

