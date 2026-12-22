// RVA 0x168370  size 231 B  kind function
// class -
// symbol sub_1E5DCD68370  category unclassified
// body is Hex-Rays output, unmodified: 00168370.c
// RVA 0x168370  EA 0x1E5DCD68370  size 231
// name sub_1E5DCD68370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD68370(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 250680) == 0;
  *(_DWORD *)(a1 + 250700) = 1;
  if ( !v2 )
    sub_1E5DCD68110(a1, a2 & *(_DWORD *)(a1 + 211940));
  sub_1E5DCD65500(a1 + 250608);
  if ( !*(_DWORD *)(a1 + 250672) )
  {
    v5 = *(_QWORD *)(a1 + 250648);
    v6 = *(_QWORD *)(a1 + 250632) - v5;
    if ( v6 != (**(__int64 (__fastcall ***)(__int64, __int64, __int64))(a1 + 250656))(v4, v5, v6) )
      *(_DWORD *)(a1 + 250672) = 9;
    v7 = *(_QWORD *)(a1 + 250648);
    *(_QWORD *)(a1 + 250664) += v6;
    *(_QWORD *)(a1 + 250632) = v7;
  }
  result = *(unsigned int *)(a1 + 250708);
  if ( !(_DWORD)result )
  {
    if ( *(_DWORD *)(a1 + 250672) )
    {
      *(_DWORD *)(a1 + 250708) = 9;
      result = 9;
    }
    if ( *(_DWORD *)(a1 + 192) )
    {
      *(_DWORD *)(a1 + 250700) = 1;
      *(_DWORD *)(a1 + 250708) = 8;
      return 8;
    }
    else if ( (_DWORD)result )
    {
      *(_DWORD *)(a1 + 250700) = 1;
    }
  }
  return result;
}

