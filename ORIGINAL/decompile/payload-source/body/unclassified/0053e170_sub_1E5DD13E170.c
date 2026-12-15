// RVA 0x53e170  size 738 B  kind function
// class -
// symbol sub_1E5DD13E170  category unclassified
// body is Hex-Rays output, unmodified: 0053e170.c
// RVA 0x53E170  EA 0x1E5DD13E170  size 738
// name sub_1E5DD13E170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13E170(
        int a1,
        _QWORD *a2,
        unsigned __int64 a3,
        _BYTE *a4,
        const void *a5,
        size_t a6,
        __int64 a7,
        unsigned __int64 a8)
{
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  unsigned __int8 v13; // al
  size_t v14; // r15
  unsigned __int64 v15; // rdi
  __int64 v16; // r12
  unsigned __int64 v17; // r12
  __int64 v18; // rax
  char *v19; // r14
  unsigned int v20; // ebx
  __int64 v21; // rbp
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // r12
  unsigned __int64 v25; // r13
  size_t v26; // rdx
  LPVOID v27[3]; // [rsp+20h] [rbp-D8h] BYREF
  const void *v28; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v29; // [rsp+40h] [rbp-B8h]
  _QWORD *v30; // [rsp+48h] [rbp-B0h]
  __int64 v31; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v32; // [rsp+58h] [rbp-A0h]
  _BYTE v33[64]; // [rsp+60h] [rbp-98h] BYREF

  v28 = a5;
  v31 = a7;
  v29 = a3;
  v30 = a2;
  sub_1E5DD101F30((__int64)v27);
  v10 = sub_1E5DD101E70(a1);
  v11 = v10;
  if ( !v10 )
    return 4294939648LL;
  v13 = sub_1E5DD101B90((__int64)v10);
  v14 = -1;
  v15 = v13;
  v16 = -1;
  do
    ++v16;
  while ( a4[v16] );
  v17 = a6 + v13 + v16;
  v32 = v17;
  v18 = sub_1E5DD0C5850(1);
  v19 = (char *)v18;
  if ( v18 )
  {
    do
      ++v14;
    while ( a4[v14] );
    v21 = v18 + v15;
    memmove((void *)(v18 + v15), a4, v14);
    memmove(&v19[v14 + v15], v28, a6);
    v22 = a6 + v14;
    v20 = sub_1E5DD101F40(v27, v11, 1);
    if ( !v20 )
    {
      v20 = sub_1E5DD101CF0((__int64 *)v27, v30, v29);
      if ( !v20 )
      {
        v20 = sub_1E5DD101E40(v27, v21, v22);
        if ( !v20 )
        {
          v20 = sub_1E5DD101BB0((__int64 *)v27, (__int64)v19);
          if ( !v20 )
          {
            v23 = 0;
            if ( a8 )
            {
              v24 = v31;
              do
              {
                v20 = sub_1E5DD101C90(v27);
                if ( v20 )
                  break;
                v20 = sub_1E5DD101E40(v27, (__int64)v19, v22 + v15);
                if ( v20 )
                  break;
                v20 = sub_1E5DD101BB0((__int64 *)v27, (__int64)v33);
                if ( v20 )
                  break;
                v20 = sub_1E5DD101C90(v27);
                if ( v20 )
                  break;
                v20 = sub_1E5DD101E40(v27, (__int64)v19, v15);
                if ( v20 )
                  break;
                v20 = sub_1E5DD101BB0((__int64 *)v27, (__int64)v19);
                if ( v20 )
                  break;
                v25 = v23 + v15;
                v26 = v23 + v15 <= a8 ? v15 : a8 % v15;
                if ( v26 )
                  memmove((void *)(v24 + v23), v33, v26);
                v23 += v15;
              }
              while ( v25 < a8 );
              v17 = v32;
            }
          }
        }
      }
    }
    sub_1E5DD101AA0(v27);
    sub_1E5DD1016B0(v19, v17);
  }
  else
  {
    v20 = -32512;
    sub_1E5DD101AA0(v27);
  }
  sub_1E5DD1016B0(v33, 0x40u);
  sub_1E5DD0C58E0(v19);
  return v20;
}

