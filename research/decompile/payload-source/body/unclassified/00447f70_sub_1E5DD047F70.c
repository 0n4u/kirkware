// RVA 0x447f70  size 139 B  kind function
// class -
// symbol sub_1E5DD047F70  category unclassified
// body is Hex-Rays output, unmodified: 00447f70.c
// RVA 0x447F70  EA 0x1E5DD047F70  size 139
// name sub_1E5DD047F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD047F70(__int64 a1, int a2, int a3, unsigned int a4)
{
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  unsigned __int64 v9; // rax

  v4 = a4;
  if ( a4 >= 0x84 || (result = sub_1E5DD048150(a1, a2, a3, a4, (__int64)"too short"), (_DWORD)result) )
  {
    v9 = *(_QWORD *)(a1 + 1104);
    if ( v9 && v9 < v4 )
      return sub_1E5DD048150(a1, a2, a3, v4, (__int64)"exceeds application limits");
    else
      return 1;
  }
  return result;
}

