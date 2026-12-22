// RVA 0x18fd70  size 656 B  kind function
// class -
// symbol sub_1E5DCD8FD70  category unclassified
// body is Hex-Rays output, unmodified: 0018fd70.c
// RVA 0x18FD70  EA 0x1E5DCD8FD70  size 656
// name sub_1E5DCD8FD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t **__fastcall sub_1E5DCD8FD70(size_t **a1, size_t *a2, size_t *a3, _QWORD *a4)
{
  size_t *v6; // rsi
  size_t **result; // rax
  const void **v8; // r15
  size_t *v9; // rdi
  size_t *v10; // r14
  _QWORD *v11; // rdx
  const void *v12; // rcx
  size_t v13; // r8
  _QWORD *v14; // rdx
  __int64 v15; // rax
  size_t *v16; // rcx
  size_t v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rax
  size_t *v20; // rcx
  size_t v21; // r8
  __int64 v22; // rdx
  size_t *v23; // rcx
  size_t *v24; // r12

  v6 = a2;
  result = a1;
  if ( a2 != a3 )
  {
    do
    {
      if ( sub_1E5DCD8C500(a4, v6) )
        break;
      v6 += 38;
    }
    while ( v6 != a3 );
    result = a1;
  }
  if ( v6 == a3 )
  {
    *result = v6;
  }
  else
  {
    v8 = (const void **)(v6 + 38);
    if ( v6 + 38 != a3 )
    {
      v9 = v6 + 69;
      v10 = v6 + 29;
      do
      {
        v11 = (_QWORD *)*a4;
        if ( *(_QWORD *)(*a4 + 24LL) > 0xFu )
          v11 = (_QWORD *)*v11;
        v12 = v8;
        v13 = *(v9 - 29);
        if ( *(v9 - 28) > 0xF )
          v12 = *v8;
        if ( v13 != *(_QWORD *)(*a4 + 16LL) || v13 && memcmp(v12, v11, v13) )
          goto LABEL_29;
        v14 = (_QWORD *)a4[1];
        v15 = v14[2];
        if ( v14[3] > 0xFu )
          v14 = (_QWORD *)*v14;
        v16 = v9 - 27;
        v17 = *(v9 - 25);
        if ( *(v9 - 24) > 0xF )
          v16 = (size_t *)*v16;
        if ( v17 != v15 || v17 && memcmp(v16, v14, v17) )
          goto LABEL_29;
        v18 = (_QWORD *)a4[2];
        v19 = v18[2];
        if ( v18[3] > 0xFu )
          v18 = (_QWORD *)*v18;
        v20 = v9 - 23;
        v21 = *(v9 - 21);
        if ( *(v9 - 20) > 0xF )
          v20 = (size_t *)*v20;
        if ( v21 != v19 || v21 && memcmp(v20, v18, v21) )
        {
LABEL_29:
          sub_1E5DCC1EB30((__int64)v6, (__int64)v8);
          sub_1E5DCC1EB30((__int64)(v10 - 25), (__int64)(v9 - 27));
          sub_1E5DCC1EB30((__int64)(v10 - 21), (__int64)(v9 - 23));
          *((_DWORD *)v10 - 34) = *((_DWORD *)v9 - 38);
          sub_1E5DCC1EB30((__int64)(v10 - 16), (__int64)(v9 - 18));
          *((_DWORD *)v10 - 24) = *((_DWORD *)v9 - 28);
          *((_DWORD *)v10 - 23) = *((_DWORD *)v9 - 27);
          sub_1E5DCC1EB30((__int64)(v10 - 11), (__int64)(v9 - 13));
          if ( v10 - 7 != v9 - 9 )
          {
            v23 = (size_t *)*v10;
            if ( *v10 )
            {
              LOBYTE(v22) = v23 != v10 - 7;
              (*(void (__fastcall **)(size_t *, __int64))(*v23 + 32))(v23, v22);
              *v10 = 0;
            }
            sub_1E5DCCD4630((__int64)(v10 - 7), (__int64)(v9 - 9));
          }
          v24 = v9 - 1;
          if ( v10 + 1 != v9 - 1 )
          {
            sub_1E5DCC2A450((__int64 *)v10 + 1);
            v10[1] = *v24;
            v10[2] = *v9;
            v10[3] = v9[1];
            *v24 = 0;
            *v9 = 0;
            v9[1] = 0;
          }
          *((_DWORD *)v10 + 8) = *((_DWORD *)v9 + 4);
          sub_1E5DCC1EB30((__int64)(v10 + 5), (__int64)(v9 + 3));
          v6 += 38;
          v10 += 38;
        }
        v8 += 38;
        v9 += 38;
      }
      while ( v8 != (const void **)a3 );
      result = a1;
    }
    *result = v6;
  }
  return result;
}

