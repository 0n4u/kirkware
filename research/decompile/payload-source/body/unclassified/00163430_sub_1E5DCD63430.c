// RVA 0x163430  size 174 B  kind function
// class -
// symbol sub_1E5DCD63430  category unclassified
// body is Hex-Rays output, unmodified: 00163430.c
// RVA 0x163430  EA 0x1E5DCD63430  size 174
// name sub_1E5DCD63430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD63430(__int64 *a1, int a2)
{
  unsigned int v4; // r10d
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  int v9; // edx

  do
  {
    v4 = *((_DWORD *)a1 + 5);
    v5 = *a1 + 1;
    if ( v4 >= 2 )
    {
      v7 = *(unsigned __int16 *)*a1;
      v8 = (unsigned __int16 *)a1[5];
      v9 = *(_DWORD *)&v8[2 * v7];
      *(_DWORD *)&v8[2 * v7] = *((_DWORD *)a1 + 2);
      sub_1E5DCD62BA0(
        v4,
        v9,
        *((_DWORD *)a1 + 2),
        *a1,
        a1[6],
        *((_DWORD *)a1 + 6),
        *((_DWORD *)a1 + 7),
        *((_DWORD *)a1 + 15));
      ++*((_DWORD *)a1 + 2);
      ++*((_DWORD *)a1 + 6);
      ++*a1;
      result = *((unsigned int *)a1 + 2);
      if ( (_DWORD)result != *((_DWORD *)a1 + 3) )
        goto LABEL_6;
LABEL_5:
      result = sub_1E5DCD62790((__int64)a1);
      goto LABEL_6;
    }
    ++*((_DWORD *)a1 + 6);
    result = (unsigned int)(*((_DWORD *)a1 + 2) + 1);
    *a1 = v5;
    *((_DWORD *)a1 + 2) = result;
    if ( (_DWORD)result == *((_DWORD *)a1 + 3) )
      goto LABEL_5;
LABEL_6:
    --a2;
  }
  while ( a2 );
  return result;
}

