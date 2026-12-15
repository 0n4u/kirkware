// RVA 0x113b0  size 551 B  kind function
// class -
// symbol sub_1E5DCC113B0  category crt-stl
// body is Hex-Rays output, unmodified: 000113b0.c
// RVA 0x113B0  EA 0x1E5DCC113B0  size 551
// name sub_1E5DCC113B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCC113B0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rbp
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  _QWORD *v11; // r15
  _QWORD *v12; // rbx
  __int64 v13; // r13
  _QWORD *v14; // rdx
  size_t v15; // r8
  _QWORD *v16; // r8
  _QWORD *v17; // rdx
  _QWORD *v18; // r14
  _QWORD *v19; // rcx
  _QWORD *v20; // rdx
  size_t v21; // r8
  _QWORD *v22; // rdx
  _QWORD *v23; // r8
  _QWORD *v24; // rdx

  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    sub_1E5DD09D640("invalid hash bucket count");
  v3 = qword_1E5DD76BC28;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  LODWORD(v6) = sub_1E5DCC11280((__int64)&qword_1E5DD76BC38, 2 * v5, qword_1E5DD76BC28);
  v8 = v5 - 1;
  qword_1E5DD76BC58 = v5;
  qword_1E5DD76BC50 = v5 - 1;
  v9 = *(_QWORD **)qword_1E5DD76BC28;
  v10 = *(_QWORD **)qword_1E5DD76BC28;
  if ( *(_QWORD *)qword_1E5DD76BC28 != v3 )
  {
    while ( 1 )
    {
      v10 = (_QWORD *)*v10;
      v6 = (_QWORD *)(16 * (v8 & sub_1E5DCC0F4E0((__int64)v7, (unsigned __int8 *)v9 + 16)));
      v11 = (_QWORD *)((char *)v6 + qword_1E5DD76BC38);
      if ( *(_QWORD *)((char *)v6 + qword_1E5DD76BC38) == v3 )
      {
        *v11 = v9;
        v11[1] = v9;
      }
      else
      {
        v12 = (_QWORD *)v11[1];
        v13 = v9[2];
        if ( v13 != v12[2] )
          goto LABEL_16;
        v7 = v9 + 3;
        v14 = v12 + 3;
        if ( v12[6] > 0xFu )
          v14 = (_QWORD *)*v14;
        v15 = v9[5];
        if ( v9[6] > 0xFu )
          v7 = (_QWORD *)*v7;
        if ( v15 != v12[5] || v15 && (LODWORD(v6) = memcmp(v7, v14, v15), (_DWORD)v6) )
        {
LABEL_16:
          v18 = (_QWORD *)*v11;
          if ( (_QWORD *)*v11 == v12 )
          {
LABEL_26:
            v22 = (_QWORD *)v9[1];
            *v22 = v10;
            v7 = (_QWORD *)v10[1];
            *v7 = v12;
            v6 = (_QWORD *)v12[1];
            *v6 = v9;
            v12[1] = v7;
            v10[1] = v22;
            v9[1] = v6;
            *v11 = v9;
          }
          else
          {
            while ( 1 )
            {
              v12 = (_QWORD *)v12[1];
              if ( v13 == v12[2] )
              {
                v19 = v9 + 3;
                v20 = v12 + 3;
                if ( v12[6] > 0xFu )
                  v20 = (_QWORD *)*v20;
                v21 = v9[5];
                if ( v9[6] > 0xFu )
                  v19 = (_QWORD *)*v19;
                if ( v21 == v12[5] && (!v21 || !memcmp(v19, v20, v21)) )
                  break;
              }
              if ( v18 == v12 )
                goto LABEL_26;
            }
            v23 = (_QWORD *)*v12;
            v24 = (_QWORD *)v9[1];
            *v24 = v10;
            v7 = (_QWORD *)v10[1];
            *v7 = v23;
            v6 = (_QWORD *)v23[1];
            *v6 = v9;
            v23[1] = v7;
            v10[1] = v24;
            v9[1] = v6;
          }
        }
        else
        {
          v16 = (_QWORD *)*v12;
          if ( (_QWORD *)*v12 != v9 )
          {
            v17 = (_QWORD *)v9[1];
            *v17 = v10;
            v7 = (_QWORD *)v10[1];
            *v7 = v16;
            v6 = (_QWORD *)v16[1];
            *v6 = v9;
            v16[1] = v7;
            v10[1] = v17;
            v9[1] = v6;
          }
          v11[1] = v9;
        }
      }
      v9 = v10;
      if ( v10 == (_QWORD *)v3 )
        break;
      v8 = qword_1E5DD76BC50;
    }
  }
  return (int)v6;
}

