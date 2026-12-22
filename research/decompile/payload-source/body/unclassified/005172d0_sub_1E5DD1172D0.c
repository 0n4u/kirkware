// RVA 0x5172d0  size 394 B  kind function
// class -
// symbol sub_1E5DD1172D0  category unclassified
// body is Hex-Rays output, unmodified: 005172d0.c
// RVA 0x5172D0  EA 0x1E5DD1172D0  size 394
// name sub_1E5DD1172D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1172D0(__int64 a1, _QWORD *a2, size_t *a3)
{
  __int64 v3; // rbp
  __int64 result; // rax
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned __int64 v12; // rdx
  void *v13; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  char v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(unsigned int *)(a1 + 20);
  result = sub_1E5DD12FBF0(v3, &v14);
  if ( !(_DWORD)result )
  {
    v8 = (unsigned int)v14;
    v9 = (_QWORD *)sub_1E5DD0C5850(1);
    if ( !v9 )
      return 4294967155LL;
    v14 = 0;
    v10 = sub_1E5DD12FBF0(v3, &v15);
    if ( v10 )
      goto LABEL_21;
    v11 = sub_1E5DD12FB00(v3, 0, v8, (_DWORD)v9, (__int64)&v14);
    v10 = v11;
    if ( v8 == v14 )
    {
      if ( v11 )
        goto LABEL_21;
      if ( v8 >= 0x24 && *v9 == 0x59454B00415350LL && *((_DWORD *)v9 + 2) == v11 )
      {
        v12 = *((unsigned int *)v9 + 8);
        *a3 = v12;
        if ( v12 <= v8 - 36 && v12 <= 0x1FFF )
        {
          if ( !v12 )
          {
            *a2 = 0;
LABEL_17:
            v10 = 0;
            *(_DWORD *)(a1 + 4) = *((_DWORD *)v9 + 3);
            *(_WORD *)a1 = *((_WORD *)v9 + 8);
            *(_WORD *)(a1 + 2) = *((_WORD *)v9 + 9);
            *(_DWORD *)(a1 + 8) = *((_DWORD *)v9 + 5);
            *(_DWORD *)(a1 + 12) = *((_DWORD *)v9 + 6);
            *(_DWORD *)(a1 + 16) = *((_DWORD *)v9 + 7);
            if ( !*a2 || !*a3 )
              v10 = -146;
            goto LABEL_21;
          }
          v13 = (void *)sub_1E5DD0C5850(1);
          *a2 = v13;
          if ( v13 )
          {
            memmove(v13, (char *)v9 + 36, *a3);
            goto LABEL_17;
          }
          v10 = -141;
LABEL_21:
          sub_1E5DD1016D0(v9, v8);
          return v10;
        }
      }
    }
    v10 = -153;
    goto LABEL_21;
  }
  return result;
}

