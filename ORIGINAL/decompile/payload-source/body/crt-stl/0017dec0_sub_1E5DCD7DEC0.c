// RVA 0x17dec0  size 299 B  kind function
// class -
// symbol sub_1E5DCD7DEC0  category crt-stl
// body is Hex-Rays output, unmodified: 0017dec0.c
// RVA 0x17DEC0  EA 0x1E5DCD7DEC0  size 299
// name sub_1E5DCD7DEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7DEC0(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  char *v7; // rax
  __int64 v8; // rdi
  __int64 i; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx

  if ( a2[2] )
  {
    do
    {
      v4 = (unsigned __int8 *)a2;
      if ( (unsigned __int64)a2[3] > 0xF )
        v4 = (unsigned __int8 *)*a2;
      if ( !(unsigned int)sub_1E5DD0CB390(*v4) )
        break;
      v5 = 1;
      v6 = a2[2];
      if ( (unsigned __int64)a2[3] <= 0xF )
      {
        v5 = v6 != 0;
        v7 = (char *)a2;
      }
      else
      {
        if ( !v6 )
          v5 = a2[2];
        v7 = (char *)*a2;
      }
      v8 = v6 - v5;
      memmove(v7, &v7[v5], v8 + 1);
      a2[2] = v8;
    }
    while ( v8 );
  }
  for ( i = a2[2]; i; i = a2[2] )
  {
    v10 = (__int64)a2;
    if ( (unsigned __int64)a2[3] > 0xF )
      v10 = *a2;
    if ( !(unsigned int)sub_1E5DD0CB390(*(unsigned __int8 *)(v10 + i - 1)) )
      break;
    v11 = (__int64)a2;
    v12 = a2[2] - 1;
    a2[2] = v12;
    if ( (unsigned __int64)a2[3] > 0xF )
      v11 = *a2;
    *(_BYTE *)(v11 + v12) = 0;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)a2 + 1);
  a2[2] = 0;
  a2[3] = 15;
  *(_BYTE *)a2 = 0;
  return a1;
}

