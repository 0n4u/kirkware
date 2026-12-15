// RVA 0x377780  size 565 B  kind function
// class -
// symbol sub_1E5DCF77780  category unclassified
// body is Hex-Rays output, unmodified: 00377780.c
// RVA 0x377780  EA 0x1E5DCF77780  size 565
// name sub_1E5DCF77780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF77780(__int64 a1, _QWORD *a2)
{
  __int64 v5; // rax
  __int64 v6; // r13
  unsigned int v7; // ebx
  _QWORD *v8; // rdi
  size_t v9; // rbp
  _QWORD *v10; // rax
  _QWORD *v11; // r12
  __int64 v12; // rbp
  __int64 v13; // rax
  _QWORD *v14; // r15
  __int64 v15; // rax
  _QWORD *v16; // r12
  __int64 (__fastcall *v17)(_QWORD *); // rax
  __int64 v18; // rax
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  if ( !a1 )
    return 35;
  v5 = *(_QWORD *)(a1 + 144);
  if ( !v5 )
    return 6;
  v6 = *(_QWORD *)(v5 + 16);
  v7 = 0;
  v8 = nullptr;
  v9 = *(int *)(*(_QWORD *)(v5 + 24) + 64LL);
  if ( (int)v9 <= 0 )
  {
    if ( (v9 & 0x80000000) != 0LL )
    {
      v7 = 6;
      goto LABEL_10;
    }
  }
  else
  {
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v6 + 8))(v6, (unsigned int)v9);
    v7 = 64;
    v8 = v10;
    if ( v10 )
    {
      memset(v10, 0, v9);
      goto LABEL_14;
    }
  }
  if ( v7 )
  {
LABEL_10:
    if ( a2 )
      *a2 = 0;
    return v7;
  }
LABEL_14:
  v8[1] = a1;
  v11 = v8;
  v19 = *(_QWORD *)(a1 + 144);
  v12 = *(_QWORD *)(v19 + 16);
  v20 = *(_QWORD *)(v19 + 24);
  *v8 = *(_QWORD *)(v19 + 8);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(v12 + 8))(v12, 56);
  v14 = (_QWORD *)v13;
  if ( v13 )
  {
    *(_OWORD *)v13 = 0;
    v7 = 0;
    *(_OWORD *)(v13 + 16) = 0;
    *(_OWORD *)(v13 + 32) = 0;
    *(_QWORD *)(v13 + 48) = 0;
    v8[30] = v13;
    if ( (**(_DWORD **)v19 & 0x200) == 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, __int64))(v12 + 8))(v12, 176);
      v16 = (_QWORD *)v15;
      if ( v15 )
      {
        memset((void *)(v15 + 8), 0, 0xA8u);
        *v16 = v12;
        *v14 = v16;
      }
      else
      {
        v7 = 64;
      }
      if ( v7 )
      {
LABEL_24:
        if ( (*(_DWORD *)(v8[1] + 8LL) & 0x10000) != 0 )
        {
          v18 = (*(__int64 (__fastcall **)(__int64, __int64))(v12 + 8))(v12, 72);
          if ( !v18 )
            goto LABEL_15;
          *(_OWORD *)v18 = 0;
          v7 = 0;
          *(_OWORD *)(v18 + 16) = 0;
          *(_OWORD *)(v18 + 32) = 0;
          *(_OWORD *)(v18 + 48) = 0;
          *(_QWORD *)(v18 + 64) = 0;
          v8[29] = v18;
        }
        else if ( v7 )
        {
          goto LABEL_30;
        }
        v8[2] = *(_QWORD *)(a1 + 120);
        *(_QWORD *)(a1 + 120) = v8;
        if ( a2 )
          *a2 = v8;
        return v7;
      }
      v11 = v8;
    }
    v17 = *(__int64 (__fastcall **)(_QWORD *))(v20 + 104);
    if ( v17 )
      v7 = v17(v11);
    goto LABEL_24;
  }
LABEL_15:
  v7 = 64;
LABEL_30:
  sub_1E5DCF7BF30(v8);
  (*(void (__fastcall **)(__int64, _QWORD *))(v6 + 16))(v6, v8);
  return v7;
}

