// RVA 0x162350  size 188 B  kind function
// class -
// symbol sub_1E5DCD62350  category unclassified
// body is Hex-Rays output, unmodified: 00162350.c
// RVA 0x162350  EA 0x1E5DCD62350  size 188
// name sub_1E5DCD62350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD62350(__int64 a1)
{
  int v2; // r8d
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  unsigned __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // eax
  __int64 i; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 80) && !*(_DWORD *)(a1 + 136) )
  {
    v2 = *(_DWORD *)(a1 + 16);
    if ( *(_DWORD *)(a1 + 100) )
    {
      v3 = *(_QWORD *)(a1 + 104);
      v4 = v3;
      if ( (unsigned int)~v2 <= v3 )
        v4 = ~v2;
      v5 = v3 - v4;
      *(_QWORD *)(a1 + 104) = v5;
      *(_DWORD *)(a1 + 16) = v4 + v2;
      if ( !v5 )
LABEL_7:
        *(_DWORD *)(a1 + 80) = 1;
    }
    else
    {
      v6 = *(_QWORD *)a1 + (unsigned int)(v2 - *(_DWORD *)(a1 + 8));
      for ( i = *(_QWORD *)(a1 + 64) + *(unsigned int *)(a1 + 84) - v6;
            i;
            i = *(_QWORD *)(a1 + 64) + *(unsigned int *)(a1 + 84) - v6 )
      {
        v7 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64 *))(a1 + 72))(a1, v6, &i);
        *(_DWORD *)(a1 + 136) = v7;
        if ( v7 )
          break;
        if ( !i )
          goto LABEL_7;
        *(_DWORD *)(a1 + 16) += i;
        v8 = *(_DWORD *)(a1 + 16) - *(_DWORD *)(a1 + 8);
        if ( v8 > *(_DWORD *)(a1 + 92) )
          break;
        v6 = *(_QWORD *)a1 + v8;
      }
    }
  }
}

