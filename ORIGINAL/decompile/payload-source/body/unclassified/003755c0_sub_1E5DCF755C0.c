// RVA 0x3755c0  size 397 B  kind function
// class -
// symbol sub_1E5DCF755C0  category unclassified
// body is Hex-Rays output, unmodified: 003755c0.c
// RVA 0x3755C0  EA 0x1E5DCF755C0  size 397
// name sub_1E5DCF755C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF755C0(__int64 *a1)
{
  unsigned int v3; // eax
  unsigned int v4; // edx
  __int64 v5; // r14
  unsigned int i; // esi
  _QWORD *v7; // rdi
  _BYTE *v8; // rbp
  __int64 j; // rax
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 k; // rax
  _QWORD *v13; // r8
  char *v14; // rdi
  unsigned __int64 v15; // rdx
  char *v16; // rdx

  if ( !a1 )
    return 33;
  if ( (int)--*((_DWORD *)a1 + 92) <= 0 )
  {
    v3 = *((_DWORD *)a1 + 5);
    v4 = v3;
    v5 = *a1;
    for ( i = 0; i < v3; v4 = v3 )
    {
      v7 = (_QWORD *)a1[i + 3];
      v8 = (_BYTE *)*v7;
      if ( !(unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(*v7 + 8LL), "type42") && (*v8 & 1) != 0 )
      {
        for ( j = v7[4]; j; j = v7[4] )
          sub_1E5DCF75450(*(_QWORD *)(j + 16));
      }
      v3 = *((_DWORD *)a1 + 5);
      ++i;
    }
    v10 = 0;
    if ( v3 )
    {
      do
      {
        v11 = a1[v10 + 3];
        if ( (**(_BYTE **)v11 & 1) != 0 )
        {
          for ( k = *(_QWORD *)(v11 + 32); k; k = *(_QWORD *)(v11 + 32) )
            sub_1E5DCF75450(*(_QWORD *)(k + 16));
        }
        v4 = *((_DWORD *)a1 + 5);
        ++v10;
      }
      while ( v10 < v4 );
    }
    for ( ; v4; v4 = *((_DWORD *)a1 + 5) )
    {
      v13 = (_QWORD *)a1[v4 + 2];
      if ( v13 )
      {
        v14 = (char *)(a1 + 3);
        v15 = (unsigned __int64)&a1[v4 + 3];
        if ( (unsigned __int64)(a1 + 3) < v15 )
        {
          while ( *(_QWORD **)v14 != v13 )
          {
            v14 += 8;
            if ( (unsigned __int64)v14 >= v15 )
              goto LABEL_24;
          }
          --*((_DWORD *)a1 + 5);
          v16 = (char *)(v15 - 8);
          if ( v14 < v16 )
            qmemcpy(v14, v14 + 8, 8 * (((unsigned __int64)(v16 - v14 - 1) >> 3) + 1));
          *(_QWORD *)v16 = 0;
          sub_1E5DCF74CF0(v13);
        }
      }
LABEL_24:
      ;
    }
    (*(void (__fastcall **)(__int64, __int64 *))(v5 + 16))(v5, a1);
  }
  return 0;
}

