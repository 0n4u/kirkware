// RVA 0x438170  size 390 B  kind function
// class -
// symbol sub_1E5DD038170  category unclassified
// body is Hex-Rays output, unmodified: 00438170.c
// RVA 0x438170  EA 0x1E5DD038170  size 390
// name sub_1E5DD038170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD038170(__int64 a1, const void *a2, size_t a3, const void *a4, size_t a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 *v6; // rsi
  size_t v7; // r15
  unsigned int v9; // ebp
  int v10; // r12d
  __int64 *v11; // rax
  __int64 *v12; // r14
  _QWORD *v13; // rbx
  char *v14; // rcx
  unsigned __int64 *v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rsi
  unsigned __int64 *v18; // r15
  void *v19; // rax
  void *v20; // r12

  v5 = *(_QWORD *)(a1 + 24);
  v6 = (unsigned __int64 *)(a1 + 8);
  v7 = a3;
  v9 = 27;
  if ( (!v5 || *v6 < v5) && *(_QWORD *)(a1 + 32) + a3 + a5 <= *(_QWORD *)(a1 + 40) )
  {
    v10 = *(_DWORD *)(a1 + 48);
    v11 = (__int64 *)off_1E5DD2F6DB8(1);
    v12 = v11;
    if ( v11 )
    {
      v13 = v11 + 4;
      *v11 = (__int64)(v11 + 4);
      memmove(v11 + 4, a2, v7);
      v14 = (char *)v13 + v7 + 1;
      v12[2] = v7;
      v12[1] = (__int64)v14;
      memmove(v14, a4, a5);
      v12[3] = a5;
      if ( (v10 & 1) != 0 )
        sub_1E5DCFE82D0(*v12, (unsigned __int8 *)*v12, v12[2]);
      v15 = (unsigned __int64 *)(a1 + 16);
      if ( *v6 + 1 >= *(_QWORD *)(a1 + 16) )
      {
        v16 = *(_QWORD *)(a1 + 24);
        v17 = *v6 + 16;
        v18 = (unsigned __int64 *)(a1 + 16);
        if ( v16 && v17 > v16 )
        {
          v17 = *(_QWORD *)(a1 + 24);
          v18 = (unsigned __int64 *)(a1 + 16);
        }
        v19 = (void *)off_1E5DD2F6DB8(v17);
        v20 = v19;
        if ( !v19 )
        {
          off_1E5DD2F6DA0(v12);
          return v9;
        }
        if ( *(_QWORD *)a1 )
        {
          memmove(v19, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 8));
          off_1E5DD2F6DA0(*(LPVOID *)a1);
          v15 = v18;
        }
        v7 = a3;
        *v15 = v17;
        v6 = (unsigned __int64 *)(a1 + 8);
        *(_QWORD *)a1 = v20;
      }
      *(_QWORD *)(*(_QWORD *)a1 + 8 * *v6) = v12;
      *(_QWORD *)(a1 + 32) += v7 + a5;
      ++*v6;
      return 0;
    }
  }
  return v9;
}

