// RVA 0x206d80  size 81 B  kind function
// class -
// symbol sub_1E5DCE06D80  category unclassified
// body is Hex-Rays output, unmodified: 00206d80.c
// RVA 0x206D80  EA 0x1E5DCE06D80  size 81
// name sub_1E5DCE06D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE06D80(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r9

  result = 0;
  if ( *(_DWORD *)(a1 + 19992) )
  {
    v2 = 0;
    do
    {
      v3 = *(int *)(v2 + *(_QWORD *)(a1 + 20000) + 8);
      if ( (_DWORD)v3 != -1 )
      {
        v4 = *(_QWORD *)(a1 + 19984) + 592 * v3;
        if ( v4 )
        {
          *(_BYTE *)(v4 + 572) = 1;
          *(_DWORD *)(v4 + 100) = -1;
        }
      }
      result = (unsigned int)(result + 1);
      v2 += 16;
    }
    while ( (_DWORD)result != *(_DWORD *)(a1 + 19992) );
  }
  return result;
}

