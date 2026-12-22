// RVA 0x398390  size 184 B  kind function
// class -
// symbol sub_1E5DCF98390  category unclassified
// body is Hex-Rays output, unmodified: 00398390.c
// RVA 0x398390  EA 0x1E5DCF98390  size 184
// name sub_1E5DCF98390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98390(__int64 a1, unsigned int a2, char *a3)
{
  __int64 v3; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rcx
  char *v11; // rdi
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 736);
  if ( !v3 )
    return 6;
  sub_1E5DCF9C330(*(_QWORD *)(v3 + 264), v12, *(unsigned int *)(v3 + 4));
  v8 = a2;
  if ( a2 > v7 )
    v8 = v7;
  v9 = 0;
  if ( (_DWORD)v8 )
  {
    if ( (unsigned int)v8 < 4 )
    {
      memmove(a3, v12, 4LL * (unsigned int)v8);
      v9 = v8;
    }
    else
    {
      memmove(a3, v12, 4 * v8);
      do
        ++v9;
      while ( v9 < (unsigned int)v8 );
    }
  }
  if ( v9 < a2 )
  {
    v10 = a2 - v9;
    v11 = &a3[4 * v9];
    while ( v10 )
    {
      *(_DWORD *)v11 = 0x8000;
      v11 += 4;
      --v10;
    }
  }
  return 0;
}

