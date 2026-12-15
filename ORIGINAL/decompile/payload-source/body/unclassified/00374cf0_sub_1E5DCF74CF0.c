// RVA 0x374cf0  size 433 B  kind function
// class -
// symbol sub_1E5DCF74CF0  category unclassified
// body is Hex-Rays output, unmodified: 00374cf0.c
// RVA 0x374CF0  EA 0x1E5DCF74CF0  size 433
// name sub_1E5DCF74CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74CF0(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // r15
  _BYTE *v4; // r13
  _QWORD *v5; // r14
  __int64 v6; // rbp
  __int64 **v7; // rsi
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 *v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rbx
  void (__fastcall *v17)(_QWORD *); // rax

  v1 = a1[1];
  v3 = a1[2];
  v4 = (_BYTE *)*a1;
  if ( v1 && *(_QWORD **)(v1 + 304) == a1 )
    *(_QWORD *)(v1 + 304) = 0;
  if ( (*(_BYTE *)*a1 & 2) != 0 )
  {
    v5 = (_QWORD *)a1[1];
    if ( v5 )
    {
      v6 = *v5;
      v7 = (__int64 **)(v5 + 35);
      if ( v5 != (_QWORD *)-280LL )
      {
        v8 = *v7;
        if ( *v7 )
        {
          while ( (_QWORD *)v8[2] != a1 )
          {
            v8 = (__int64 *)v8[1];
            if ( !v8 )
              goto LABEL_25;
          }
          if ( a1[12] )
            (*(void (**)(void))(*(_QWORD *)(a1[3] + 96LL) + 40LL))();
          v9 = *v8;
          v10 = (__int64 *)v8[1];
          if ( *v8 )
            *(_QWORD *)(v9 + 8) = v10;
          else
            *v7 = v10;
          if ( v10 )
            *v10 = v9;
          else
            v5[36] = v9;
          (*(void (__fastcall **)(__int64, __int64 *))(v6 + 16))(v6, v8);
          v11 = *v7;
          v12 = 0;
          if ( *v7 )
          {
            while ( *(_DWORD *)(v11[2] + 32) != 1869968492 )
            {
              v11 = (__int64 *)v11[1];
              if ( !v11 )
                goto LABEL_24;
            }
            v12 = v11[2];
          }
LABEL_24:
          v5[37] = v12;
        }
      }
    }
  }
LABEL_25:
  if ( (*(_BYTE *)*a1 & 1) != 0 )
  {
    v13 = a1[2];
    v14 = a1 + 4;
    if ( a1 != (_QWORD *)-32LL )
    {
      if ( v13 )
      {
        v15 = *v14;
        if ( *v14 )
        {
          do
          {
            v16 = *(_QWORD *)(v15 + 8);
            sub_1E5DCF7B9A0(v13, *(_QWORD *)(v15 + 16), a1);
            (*(void (__fastcall **)(__int64, __int64))(v13 + 16))(v13, v15);
            v15 = v16;
          }
          while ( v16 );
        }
        *v14 = 0;
        a1[5] = 0;
      }
    }
  }
  v17 = *((void (__fastcall **)(_QWORD *))v4 + 5);
  if ( v17 )
    v17(a1);
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v3 + 16))(v3, a1);
}

