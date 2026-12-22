// RVA 0x3d9fc0  size 613 B  kind function
// class -
// symbol sub_1E5DCFD9FC0  category unclassified
// body is Hex-Rays output, unmodified: 003d9fc0.c
// RVA 0x3D9FC0  EA 0x1E5DCFD9FC0  size 613
// name sub_1E5DCFD9FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD9FC0(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // edx
  int v5; // r10d
  int v6; // ecx
  __int64 v7; // rsi
  int v8; // r13d
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned __int64 *v15; // rdi
  int v16; // ecx
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  int v24; // edi
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-60h]
  __int64 v28; // [rsp+28h] [rbp-58h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h] BYREF
  int v31; // [rsp+90h] [rbp+10h]
  int v32; // [rsp+98h] [rbp+18h]
  __int64 v33; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+28h]

  result = (__int64)&retaddr;
  v2 = *a1;
  v3 = *((int *)a1 + 2);
  v4 = *((_DWORD *)a1 + 3);
  v27 = *a1;
  v31 = *((_DWORD *)a1 + 2);
  if ( v4 > 1 )
  {
    v5 = v3 - 2;
    v6 = v3 - 1;
    v7 = v3;
    v8 = v3 - 2 + v3;
    v9 = (unsigned int)(v4 - 1);
    result = 16 * v3;
    v10 = v2 + 16LL * ((int)v3 + 1);
    v28 = v3;
    v11 = (int)v3 + 1 - v3;
    v32 = v3 - 2;
    v29 = 16 * v3;
    v34 = v9;
    do
    {
      if ( v6 > 1 )
      {
        v12 = -2 * v7;
        v13 = (unsigned int)(v6 - 1);
        v14 = v10;
        v15 = (unsigned __int64 *)(v2 + 16 * v11 - 12);
        do
        {
          v16 = *(_DWORD *)v14;
          if ( *((_DWORD *)v15 - 1) - 0x10000 < *(_DWORD *)v14 )
          {
            v17 = *v15;
            HIDWORD(v33) = HIDWORD(*v15);
            HIDWORD(v33) -= 0x10000;
            LODWORD(v33) = v17 - 0x10000;
            v18 = sub_1E5DCF7AC20(&v33);
            v16 = *(_DWORD *)v14;
            if ( v18 < *(_DWORD *)v14 )
            {
              *(_QWORD *)(v14 + 4) = v33;
              v16 = v18;
              *(_DWORD *)v14 = v18;
            }
          }
          if ( *(_DWORD *)(v14 + 8 * v12) - 0x10000 < v16 )
          {
            v19 = v15[2];
            LODWORD(v33) = v19;
            HIDWORD(v33) = HIDWORD(v19) - 0x10000;
            v20 = sub_1E5DCF7AC20(&v33);
            v16 = *(_DWORD *)v14;
            if ( v20 < *(_DWORD *)v14 )
            {
              *(_QWORD *)(v14 + 4) = v33;
              v16 = v20;
              *(_DWORD *)v14 = v20;
            }
          }
          if ( *((_DWORD *)v15 + 7) - 0x10000 < v16 )
          {
            v21 = v15[4];
            HIDWORD(v33) = HIDWORD(v21) - 0x10000;
            LODWORD(v33) = v21 + 0x10000;
            v22 = sub_1E5DCF7AC20(&v33);
            v16 = *(_DWORD *)v14;
            if ( v22 < *(_DWORD *)v14 )
            {
              *(_QWORD *)(v14 + 4) = v33;
              v16 = v22;
              *(_DWORD *)v14 = v22;
            }
          }
          result = (unsigned int)(*(_DWORD *)(v14 - 16) - 0x10000);
          if ( (int)result < v16 )
          {
            v23 = *(_QWORD *)(v14 - 12);
            HIDWORD(v33) = HIDWORD(v23);
            LODWORD(v33) = v23 - 0x10000;
            result = sub_1E5DCF7AC20(&v33);
            if ( (int)result < *(_DWORD *)v14 )
            {
              *(_DWORD *)v14 = result;
              result = v33;
              *(_QWORD *)(v14 + 4) = v33;
            }
          }
          v14 += 16;
          v15 += 2;
          --v13;
        }
        while ( v13 );
        v7 = v28;
        v2 = v27;
        LODWORD(v3) = v28;
        v9 = v34;
        v5 = v32;
      }
      v24 = v5;
      if ( v5 >= 0 )
      {
        v25 = v2 + 16LL * v8;
        do
        {
          result = (unsigned int)(*(_DWORD *)(v25 + 16) - 0x10000);
          if ( (int)result < *(_DWORD *)v25 )
          {
            v26 = *(_QWORD *)(v25 + 20);
            HIDWORD(v33) = HIDWORD(v26);
            LODWORD(v33) = v26 + 0x10000;
            result = sub_1E5DCF7AC20(&v33);
            if ( (int)result < *(_DWORD *)v25 )
            {
              *(_DWORD *)v25 = result;
              result = v33;
              *(_QWORD *)(v25 + 4) = v33;
            }
          }
          v25 -= 16;
          --v24;
        }
        while ( v24 >= 0 );
        LODWORD(v3) = v31;
        v5 = v32;
      }
      v10 += v29;
      v11 += v7;
      v2 = v27;
      v8 += v3;
      --v9;
      v6 = v3 - 1;
      v34 = v9;
    }
    while ( v9 );
  }
  return result;
}

