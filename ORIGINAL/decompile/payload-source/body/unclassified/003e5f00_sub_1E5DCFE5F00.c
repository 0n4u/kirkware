// RVA 0x3e5f00  size 310 B  kind function
// class -
// symbol sub_1E5DCFE5F00  category unclassified
// body is Hex-Rays output, unmodified: 003e5f00.c
// RVA 0x3E5F00  EA 0x1E5DCFE5F00  size 310
// name sub_1E5DCFE5F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE5F00(unsigned __int8 *a1, unsigned __int64 a2, LPVOID *a3, _QWORD *a4, int a5)
{
  unsigned __int64 v7; // rbx
  unsigned __int8 *v8; // rdi
  __int64 v9; // rax
  unsigned __int8 *v10; // rdx
  unsigned __int8 v12; // cl
  __int64 v13; // r9
  __int64 v14; // r8

  v7 = a2;
  v8 = a1;
  if ( !a2 )
  {
    v7 = -1;
    do
      ++v7;
    while ( a1[v7] );
  }
  v9 = off_1E5DD2F6D98(v7 + 1);
  v10 = (unsigned __int8 *)v9;
  if ( !v9 )
    return 27;
  for ( *a3 = (LPVOID)v9; v7; *v10++ = v12 )
  {
    v12 = *v8;
    if ( *v8 == 37
      && v7 > 2
      && ((v13 = (char)v8[1], (unsigned __int8)(v13 - 48) <= 9u)
       || (unsigned __int8)(v13 - 97) <= 5u
       || (unsigned __int8)(v13 - 65) <= 5u)
      && ((v14 = (char)v8[2], (unsigned __int8)(v14 - 48) <= 9u)
       || (unsigned __int8)(v14 - 97) <= 5u
       || (unsigned __int8)(v14 - 65) <= 5u) )
    {
      v8 += 3;
      v12 = byte_1E5DD1AE5C8[v14 - 48] | (16 * byte_1E5DD1AE5C8[v13 - 48]);
      v7 -= 3LL;
    }
    else
    {
      ++v8;
      --v7;
    }
    if ( a5 == 3 )
    {
      if ( v12 < 0x20u )
        goto LABEL_19;
    }
    else if ( a5 == 4 && !v12 )
    {
LABEL_19:
      off_1E5DD2F6DA0(*a3);
      *a3 = nullptr;
      return 3;
    }
  }
  *v10 = 0;
  if ( a4 )
    *a4 = v10 - (_BYTE *)*a3;
  return 0;
}

