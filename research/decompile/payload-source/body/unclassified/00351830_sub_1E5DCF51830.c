// RVA 0x351830  size 302 B  kind function
// class -
// symbol sub_1E5DCF51830  category unclassified
// body is Hex-Rays output, unmodified: 00351830.c
// RVA 0x351830  EA 0x1E5DCF51830  size 302
// name sub_1E5DCF51830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF51830(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx

  v1 = *(_DWORD *)(a1 + 96);
  v2 = *(unsigned __int8 *)(a1 + 92);
  if ( v1 > 0 )
  {
    v3 = *(_DWORD *)(a1 + 648);
    v4 = (unsigned int)v1;
    do
    {
      v3 = dword_1E5DD2F6880[v2 ^ ((unsigned __int64)v3 >> 24)] ^ (v3 << 8);
      *(_DWORD *)(a1 + 648) = v3;
      --v4;
    }
    while ( v4 );
  }
  *(_BYTE *)(*(unsigned int *)(a1 + 92) + a1 + 128) = 1;
  if ( *(_DWORD *)(a1 + 96) == 1 )
  {
    result = *(_QWORD *)(a1 + 64);
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 108))++ + result) = v2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 96) == 2 )
    {
      *(_BYTE *)(*(int *)(a1 + 108) + *(_QWORD *)(a1 + 64)) = v2;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 96) != 3 )
      {
        *(_BYTE *)(*(int *)(a1 + 96) + a1 + 124) = 1;
        *(_BYTE *)(*(int *)(a1 + 108) + *(_QWORD *)(a1 + 64)) = v2;
        v5 = *(int *)(a1 + 108);
        *(_DWORD *)(a1 + 108) = v5 + 1;
        *(_BYTE *)(v5 + *(_QWORD *)(a1 + 64) + 1) = v2;
        v6 = *(int *)(a1 + 108);
        *(_DWORD *)(a1 + 108) = v6 + 1;
        *(_BYTE *)(v6 + *(_QWORD *)(a1 + 64) + 1) = v2;
        v7 = *(int *)(a1 + 108);
        *(_DWORD *)(a1 + 108) = v7 + 1;
        *(_BYTE *)(v7 + *(_QWORD *)(a1 + 64) + 1) = v2;
        v8 = *(int *)(a1 + 108);
        *(_DWORD *)(a1 + 108) = v8 + 1;
        result = *(_QWORD *)(a1 + 64);
        *(_BYTE *)(v8 + result + 1) = *(_BYTE *)(a1 + 96) - 4;
        ++*(_DWORD *)(a1 + 108);
        return result;
      }
      *(_BYTE *)(*(int *)(a1 + 108) + *(_QWORD *)(a1 + 64)) = v2;
      v10 = *(int *)(a1 + 108);
      *(_DWORD *)(a1 + 108) = v10 + 1;
      *(_BYTE *)(v10 + *(_QWORD *)(a1 + 64) + 1) = v2;
    }
    v11 = *(int *)(a1 + 108);
    *(_DWORD *)(a1 + 108) = v11 + 1;
    result = *(_QWORD *)(a1 + 64);
    *(_BYTE *)(v11 + result + 1) = v2;
    ++*(_DWORD *)(a1 + 108);
  }
  return result;
}

