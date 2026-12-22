// RVA 0x3a45b0  size 235 B  kind function
// class -
// symbol sub_1E5DCFA45B0  category unclassified
// body is Hex-Rays output, unmodified: 003a45b0.c
// RVA 0x3A45B0  EA 0x1E5DCFA45B0  size 235
// name sub_1E5DCFA45B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA45B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 (__fastcall *v4)(__int64); // rax
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 result; // rax
  signed int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  v4 = *(__int64 (__fastcall **)(__int64))(a2 + 72);
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 144);
  v11 = 0;
  result = v4(a2);
  v8 = result;
  if ( (int)result >= 0 )
  {
    result = (unsigned int)(1374389535 * *(_DWORD *)(v6 + 8));
    if ( v8 > (int)(*(_DWORD *)(v6 + 8) / 0x64u) )
      v8 = *(_DWORD *)(v6 + 8) / 0x64u;
    if ( !*(_QWORD *)(a1 + 440) )
    {
      result = sub_1E5DCF7CE50(v2, 252, 0, v8, 0, &v11);
      *(_QWORD *)(a1 + 440) = result;
      if ( !v11 )
      {
        *(_DWORD *)(a1 + 432) = v8;
        if ( v8 )
        {
          do
          {
            v9 = v5++;
            v10 = 252 * v9;
            result = *(_QWORD *)(a1 + 440);
            *(_DWORD *)(v10 + result + 112) = 7;
            *(_DWORD *)(v10 + result + 116) = 1;
            *(_DWORD *)(v10 + result + 4) = 4;
            *(_DWORD *)(v10 + result + 180) = 3932;
            *(_DWORD *)(v10 + result + 108) = 2596864;
          }
          while ( v5 < *(_DWORD *)(a1 + 432) );
        }
      }
    }
  }
  return result;
}

