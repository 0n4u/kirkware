// RVA 0x377ab0  size 476 B  kind function
// class -
// symbol sub_1E5DCF77AB0  category unclassified
// body is Hex-Rays output, unmodified: 00377ab0.c
// RVA 0x377AB0  EA 0x1E5DCF77AB0  size 476
// name sub_1E5DCF77AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF77AB0(_QWORD *a1, _QWORD *a2)
{
  unsigned int v5; // ebx
  __int64 v6; // rsi
  _QWORD *v7; // r14
  size_t v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD *); // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+50h] [rbp+8h]

  if ( !a1 )
    return 35;
  if ( !a2 )
    return 6;
  if ( !a1[18] )
    return 34;
  *a2 = 0;
  v5 = 0;
  v6 = a1[19];
  v7 = nullptr;
  v14 = *(_QWORD *)(a1[18] + 24LL);
  v8 = *(int *)(v14 + 60);
  if ( (int)v8 <= 0 )
  {
    if ( (v8 & 0x80000000) != 0LL )
      return 6;
    goto LABEL_12;
  }
  v9 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v6 + 8))(v6, (unsigned int)v8);
  v5 = 64;
  v7 = v9;
  if ( !v9 )
  {
LABEL_12:
    if ( v5 )
      return v5;
    goto LABEL_13;
  }
  memset(v9, 0, v8);
LABEL_13:
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64))(v6 + 8))(v6, 24);
  if ( v10 )
  {
    *v7 = a1;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(v6 + 8))(v6, 40);
    if ( v11 )
    {
      *(_OWORD *)v11 = 0;
      v5 = 0;
      *(_OWORD *)(v11 + 16) = 0;
      *(_QWORD *)(v11 + 32) = 0;
      v7[7] = v11;
      v12 = *(__int64 (__fastcall **)(_QWORD *))(v14 + 88);
      if ( !v12 || (v5 = v12(v7)) == 0 )
      {
        *a2 = v7;
        v10[2] = v7;
        if ( a1 != (_QWORD *)-168LL )
        {
          v13 = a1[22];
          v10[1] = 0;
          *v10 = v13;
          if ( v13 )
            *(_QWORD *)(v13 + 8) = v10;
          else
            a1[21] = v10;
          a1[22] = v10;
        }
        return v5;
      }
    }
    else
    {
      v5 = 64;
    }
    (*(void (__fastcall **)(__int64, _QWORD *))(v6 + 16))(v6, v10);
  }
  else
  {
    v5 = 64;
  }
  if ( v7 )
  {
    if ( v7[7] )
      (*(void (__fastcall **)(__int64))(v6 + 16))(v6);
    v7[7] = 0;
    (*(void (__fastcall **)(__int64, _QWORD *))(v6 + 16))(v6, v7);
  }
  return v5;
}

