// RVA 0x10b0a0  size 267 B  kind function
// class -
// symbol sub_1E5DCD0B0A0  category unclassified
// body is Hex-Rays output, unmodified: 0010b0a0.c
// RVA 0x10B0A0  EA 0x1E5DCD0B0A0  size 267
// name sub_1E5DCD0B0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0B0A0(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rdi
  _QWORD *v7; // r8
  __int64 **v8; // rdx
  __int64 *i; // rcx
  __int64 v10; // rcx
  __int64 result; // rax

  v4 = *a1;
  v5 = *(_QWORD *)(*a2 + 8LL);
  v6 = *a1;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v6 = sub_1E5DCD15D20(a1, *a1, v5 + 32);
    *(_QWORD *)(v6 + 8) = v4;
    *(_BYTE *)(v6 + 24) = *(_BYTE *)(v5 + 24);
    *(_QWORD *)v6 = sub_1E5DCD0E9A0(a1, *(_QWORD *)v5, v6);
    *(_QWORD *)(v6 + 16) = sub_1E5DCD0E9A0(a1, *(_QWORD *)(v5 + 16), v6);
  }
  *(_QWORD *)(*a1 + 8) = v6;
  a1[1] = a2[1];
  v7 = (_QWORD *)*a1;
  v8 = *(__int64 ***)(*a1 + 8);
  if ( *((_BYTE *)v8 + 25) )
  {
    *v7 = v7;
    result = *a1;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    for ( i = *v8; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v8 = (__int64 **)i;
    *v7 = v8;
    v10 = *(_QWORD *)(*a1 + 8);
    for ( result = *(_QWORD *)(v10 + 16); !*(_BYTE *)(result + 25); result = *(_QWORD *)(result + 16) )
      v10 = result;
    *(_QWORD *)(*a1 + 16) = v10;
  }
  return result;
}

