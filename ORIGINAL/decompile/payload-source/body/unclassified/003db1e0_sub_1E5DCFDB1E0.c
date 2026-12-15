// RVA 0x3db1e0  size 607 B  kind function
// class -
// symbol sub_1E5DCFDB1E0  category unclassified
// body is Hex-Rays output, unmodified: 003db1e0.c
// RVA 0x3DB1E0  EA 0x1E5DCFDB1E0  size 607
// name sub_1E5DCFDB1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFDB1E0(__int64 *a1)
{
  int v1; // r15d
  __int64 v2; // r9
  int v3; // esi
  int v4; // r10d
  int v5; // r8d
  __int64 v6; // r11
  int v7; // edx
  int v8; // esi
  __int64 v9; // r14
  int v10; // r12d
  unsigned __int64 *v11; // r13
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // r14
  unsigned __int64 *v15; // rbx
  int v16; // ecx
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rax
  int v22; // eax
  unsigned __int64 v23; // rax
  int v24; // eax
  int v25; // edi
  __int64 v26; // rbx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-50h]
  __int64 v30; // [rsp+28h] [rbp-48h]
  __int64 v31; // [rsp+30h] [rbp-40h]
  int v32; // [rsp+90h] [rbp+20h]
  int v33; // [rsp+98h] [rbp+28h]
  int v34; // [rsp+A0h] [rbp+30h]
  unsigned __int64 v35; // [rsp+A8h] [rbp+38h] BYREF

  v1 = *((_DWORD *)a1 + 3) - 2;
  v2 = *a1;
  v3 = *((_DWORD *)a1 + 2);
  v29 = *a1;
  if ( v1 >= 0 )
  {
    v4 = v3 - 2;
    v5 = v3 - 1;
    v6 = *((int *)a1 + 2);
    v7 = v3 * v1;
    v31 = v6;
    v8 = -v3;
    v9 = 16LL * v8;
    v34 = v5;
    v32 = v4;
    v33 = v8;
    v30 = v9;
    v10 = v4 + v7;
    v11 = (unsigned __int64 *)(v2 + 16 * (v6 + v7 + 1) - 12);
    do
    {
      if ( v5 > 1 )
      {
        v12 = (unsigned int)(v5 - 1);
        v13 = -2 * v6;
        v14 = -2 * v6;
        v15 = v11;
        do
        {
          v16 = HIDWORD(v15[v13 + 1]);
          if ( *((_DWORD *)v15 - 1) - 0x10000 < v16 )
          {
            v17 = *v15;
            HIDWORD(v35) = HIDWORD(*v15);
            HIDWORD(v35) += 0x10000;
            LODWORD(v35) = v17 - 0x10000;
            v18 = sub_1E5DCF7AC20((__int64 *)&v35);
            v16 = HIDWORD(v15[v13 + 1]);
            if ( v18 < v16 )
            {
              v15[v13 + 2] = v35;
              v16 = v18;
              HIDWORD(v15[v13 + 1]) = v18;
            }
          }
          if ( *((_DWORD *)v15 + 3) - 0x10000 < v16 )
          {
            v19 = v15[2];
            LODWORD(v35) = v19;
            HIDWORD(v35) = HIDWORD(v19) + 0x10000;
            v20 = sub_1E5DCF7AC20((__int64 *)&v35);
            v16 = HIDWORD(v15[v13 + 1]);
            if ( v20 < v16 )
            {
              v15[v13 + 2] = v35;
              v16 = v20;
              HIDWORD(v15[v13 + 1]) = v20;
            }
          }
          if ( *((_DWORD *)v15 + 7) - 0x10000 < v16 )
          {
            v21 = v15[4];
            HIDWORD(v35) = HIDWORD(v21) + 0x10000;
            LODWORD(v35) = v21 + 0x10000;
            v22 = sub_1E5DCF7AC20((__int64 *)&v35);
            v16 = HIDWORD(v15[v13 + 1]);
            if ( v22 < v16 )
            {
              v15[v13 + 2] = v35;
              v16 = v22;
              HIDWORD(v15[v13 + 1]) = v22;
            }
          }
          if ( HIDWORD(v15[v13 - 1]) - 0x10000 < v16 )
          {
            v23 = v15[v14];
            HIDWORD(v35) = HIDWORD(v23);
            LODWORD(v35) = v23 - 0x10000;
            v24 = sub_1E5DCF7AC20((__int64 *)&v35);
            if ( v24 < SHIDWORD(v15[v13 + 1]) )
            {
              HIDWORD(v15[v13 + 1]) = v24;
              v15[v13 + 2] = v35;
            }
          }
          v15 += 2;
          --v12;
        }
        while ( v12 );
        v8 = v33;
        v9 = v30;
        v2 = v29;
        v4 = v32;
      }
      v25 = v4;
      if ( v4 >= 0 )
      {
        v26 = v2 + 16LL * v10;
        do
        {
          if ( *(_DWORD *)(v26 + 16) - 0x10000 < *(_DWORD *)v26 )
          {
            v27 = *(_QWORD *)(v26 + 20);
            HIDWORD(v35) = HIDWORD(v27);
            LODWORD(v35) = v27 + 0x10000;
            v28 = sub_1E5DCF7AC20((__int64 *)&v35);
            if ( v28 < *(_DWORD *)v26 )
            {
              *(_DWORD *)v26 = v28;
              *(_QWORD *)(v26 + 4) = v35;
            }
          }
          v26 -= 16;
          --v25;
        }
        while ( v25 >= 0 );
        v4 = v32;
      }
      v5 = v34;
      v11 = (unsigned __int64 *)((char *)v11 + v9);
      v2 = v29;
      v10 += v8;
      --v1;
      v6 = v31;
    }
    while ( v1 >= 0 );
  }
}

