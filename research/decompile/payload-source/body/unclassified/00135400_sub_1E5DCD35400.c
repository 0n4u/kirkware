// RVA 0x135400  size 154 B  kind function
// class -
// symbol sub_1E5DCD35400  category unclassified
// body is Hex-Rays output, unmodified: 00135400.c
// RVA 0x135400  EA 0x1E5DCD35400  size 154
// name sub_1E5DCD35400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD35400(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v3; // zf
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rax

  v3 = *(_DWORD *)(a1 + 56) == 0;
  *(_QWORD *)(a1 + 32) = a2;
  if ( !v3 )
  {
    v5 = a2 - *(_DWORD *)(a1 + 40);
    v6 = *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40);
    if ( ~v5 >= a3 )
    {
      if ( v5 + a3 <= v6 )
      {
LABEL_6:
        v7 = v6;
        v8 = sub_1E5DD0CAFF0(*(LPVOID *)(a1 + 40), v6);
        if ( v8 )
        {
          *(_QWORD *)(a1 + 40) = v8;
          *(_QWORD *)(a1 + 32) = v8 + v5;
          *(_QWORD *)(a1 + 48) = v7 + v8;
          return 1;
        }
      }
      else
      {
        while ( v6 <= 0x7FFFFFFF )
        {
          v6 *= 2;
          if ( v5 + a3 <= v6 )
            goto LABEL_6;
        }
      }
    }
  }
  return 0;
}

