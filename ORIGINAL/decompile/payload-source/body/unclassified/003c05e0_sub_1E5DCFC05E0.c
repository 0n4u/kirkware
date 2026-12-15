// RVA 0x3c05e0  size 470 B  kind function
// class -
// symbol sub_1E5DCFC05E0  category unclassified
// body is Hex-Rays output, unmodified: 003c05e0.c
// RVA 0x3C05E0  EA 0x1E5DCFC05E0  size 470
// name sub_1E5DCFC05E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC05E0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r10
  __int64 v6; // rsi
  _BYTE *v7; // r8
  _BYTE *v8; // r9
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // r14
  __int128 *v13; // r15
  unsigned int v14; // esi
  __int64 result; // rax
  char *v16; // rdx
  _BYTE *v17; // rcx
  unsigned int i; // r8d
  char v19; // al
  int v20; // ebx
  size_t v21; // rbx
  __int128 v22; // [rsp+20h] [rbp-38h]
  __int64 v23; // [rsp+60h] [rbp+8h]

  v4 = (unsigned int)(*(_DWORD *)a1 - 1);
  if ( !*(_DWORD *)a1 )
    return 0;
  do
  {
    v5 = (unsigned int)(v4 - 1);
    if ( (_DWORD)v4 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      while ( 1 )
      {
        v7 = *(_BYTE **)(v6 + 24 * v4 + 8);
        v8 = *(_BYTE **)(v6 + 24 * v5 + 8);
        v9 = *(_DWORD *)(v6 + 24 * v5);
        if ( *(_DWORD *)(v6 + 24 * v4) < v9 )
          v9 = *(_DWORD *)(v6 + 24 * v4);
        if ( v9 >= 8 )
          break;
LABEL_9:
        if ( v9 && ((unsigned __int8)(*v8 & ~(255 >> v9)) & *v7) != 0 )
          goto LABEL_13;
        v5 = (unsigned int)(v5 - 1);
        if ( (unsigned int)v5 >= (unsigned int)v4 )
          goto LABEL_26;
      }
      while ( (*v8 & *v7) == 0 )
      {
        ++v7;
        ++v8;
        v9 -= 8;
        if ( v9 < 8 )
          goto LABEL_9;
      }
LABEL_13:
      v10 = (unsigned int)v5;
      v11 = v4;
      if ( (unsigned int)v5 > (unsigned int)v4 )
      {
        v10 = (unsigned int)v4;
        v11 = v5;
      }
      if ( (unsigned int)v10 < v11 && v11 < *(_DWORD *)a1 )
      {
        v12 = v6 + 24 * v10;
        v13 = (__int128 *)(v6 + 24LL * v11);
        v14 = *(_DWORD *)v13;
        if ( *(_DWORD *)v13 )
        {
          if ( v14 > *(_DWORD *)v12 )
          {
            result = sub_1E5DCFC0400(v12, v14, a2);
            if ( (_DWORD)result )
              return result;
            *(_DWORD *)v12 = v14;
          }
          v16 = *((char **)v13 + 1);
          v17 = *(_BYTE **)(v12 + 8);
          for ( i = (v14 + 7) >> 3; i; --i )
          {
            v19 = *v16++;
            *v17++ |= v19;
          }
        }
        *(_DWORD *)v13 = 0;
        v20 = ~v11;
        *((_DWORD *)v13 + 4) = 0;
        if ( v20 + *(_DWORD *)a1 )
        {
          v21 = 24LL * (unsigned int)(v20 + *(_DWORD *)a1);
          v22 = *v13;
          v23 = *((_QWORD *)v13 + 2);
          memmove(v13, (char *)v13 + 24, v21);
          *(__int128 *)((char *)v13 + v21) = v22;
          *(_QWORD *)((char *)v13 + v21 + 16) = v23;
        }
        --*(_DWORD *)a1;
      }
    }
LABEL_26:
    v4 = (unsigned int)(v4 - 1);
  }
  while ( (unsigned int)v4 < *(_DWORD *)a1 );
  return 0;
}

