// RVA 0x79790  EA 0x1E5DCC79790  size 113
// name ??1?$basic_iostream@DU?$char_traits@D@std@@@std@@UEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::iostream::~iostream<char,std::char_traits<char>>(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 32) + 4LL) + a1 - 32) = &std::iostream::`vftable';
  v2 = *(int *)(*(_QWORD *)(a1 - 32) + 4LL);
  *(_DWORD *)(v2 + a1 - 36) = v2 - 32;
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 16) + 4LL) + a1 - 16) = &std::ostream::`vftable';
  v3 = *(int *)(*(_QWORD *)(a1 - 16) + 4LL);
  *(_DWORD *)(v3 + a1 - 20) = v3 - 16;
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 32) + 4LL) + a1 - 32) = &std::istream::`vftable';
  result = *(_QWORD *)(a1 - 32);
  *(_DWORD *)(*(int *)(result + 4) + a1 - 36) = *(_DWORD *)(result + 4) - 24;
  return result;
}

