// RVA 0x433640  size 135 B  kind function
// class -
// symbol sub_1E5DD033640  category unclassified
// body is Hex-Rays output, unmodified: 00433640.c
// RVA 0x433640  EA 0x1E5DD033640  size 135
// name sub_1E5DD033640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD033640(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 v5; // rax
  __int64 v8; // rcx
  _BOOL8 v9; // rdx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(v5 + 1032);
  v9 = v8 != -1 && v8 == *(_QWORD *)(v5 + 576);
  result = sub_1E5DD002E80(a1, v9, a2, a3, a4, a5);
  if ( (_DWORD)result == 81 )
  {
    *a5 = 0;
    return 0;
  }
  else if ( !(_DWORD)result )
  {
    if ( *a5 )
      *(_QWORD *)(a1 + 5008) += *a5;
  }
  return result;
}

