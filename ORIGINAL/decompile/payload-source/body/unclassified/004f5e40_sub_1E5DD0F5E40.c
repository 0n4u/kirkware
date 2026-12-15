// RVA 0x4f5e40  size 615 B  kind function
// class -
// symbol sub_1E5DD0F5E40  category unclassified
// body is Hex-Rays output, unmodified: 004f5e40.c
// RVA 0x4F5E40  EA 0x1E5DD0F5E40  size 615
// name sub_1E5DD0F5E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F5E40(unsigned __int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 result; // rax
  __int64 v11; // r9
  __int64 v12; // r11
  unsigned int *v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r10
  bool v22; // cl
  __int64 v23; // rax
  __int64 v24; // r8
  char v25; // cl
  __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // [rsp+58h] [rbp+10h]

  v4 = a2[111];
  v5 = a2[112];
  v7 = a2[113];
  v8 = a2[109];
  v9 = a2[130];
  v30 = a2[110];
  if ( !(unsigned int)sub_1E5DD0F7F80(a2 + 1, a2, a3) )
    return 2;
  if ( v4 < a1 )
  {
    v11 = v30;
    do
    {
      v12 = v8;
      if ( !v7 )
        break;
      v13 = (unsigned int *)a2[3];
      if ( (unsigned __int64)v13 >= a2[4] )
      {
        a2[111] = v4;
        result = 2;
        a2[112] = v5;
        a2[110] = v11;
        a2[109] = v8;
        goto LABEL_30;
      }
      v14 = a2[2];
      if ( v14 <= 0x20 )
      {
        a2[1] |= (unsigned __int64)*v13 << v14;
        v14 += 32LL;
        a2[3] = v13 + 1;
        a2[2] = v14;
      }
      v15 = a2[1] & 0x1FLL;
      v16 = *((unsigned __int8 *)a2 + 4 * v15 + 912);
      v17 = v14 - v16;
      v18 = a2[1] >> v16;
      a2[2] = v17;
      a2[1] = v18;
      v19 = *((unsigned __int16 *)a2 + 2 * v15 + 457);
      if ( v19 >= 0x10 )
      {
        v20 = (v19 != 16) + 2LL;
        v21 = v18 & qword_1E5DD201F50[v20];
        a2[2] = v17 - v20;
        a2[1] = v18 >> v20;
        v11 = v30;
        v22 = v19 != 16;
        v23 = v30;
        if ( v19 != 16 )
          v23 = 0;
        v24 = 0;
        v25 = v22 + 2;
        if ( v8 != v23 )
          v8 = v23;
        if ( v12 == v23 )
          v24 = v5;
        v26 = v24;
        if ( v24 )
          v26 = (v24 - 2) << v25;
        v5 = v26 + v21 + 3;
        v27 = v5 - v24;
        v28 = v5 - v24 + v4;
        if ( v28 > a1 )
        {
          v7 = 0xFFFFF;
          break;
        }
        if ( v8 )
        {
          v29 = *((_DWORD *)a2 + v8 + 622);
          do
          {
            *(_WORD *)(v9 + 2LL * v29) = v4;
            v29 = v4++;
          }
          while ( v4 != v28 );
          *((_DWORD *)a2 + v8 + 622) = v29;
          v7 -= v27 << (15 - (unsigned __int8)v8);
          *((_WORD *)a2 + v8 + 1317) += v27;
        }
        else
        {
          v4 += v27;
        }
      }
      else
      {
        v5 = 0;
        if ( *((_WORD *)a2 + 2 * v15 + 457) )
        {
          v11 = *((unsigned __int16 *)a2 + 2 * v15 + 457);
          v30 = v11;
          *(_WORD *)(v9 + 2LL * *((int *)a2 + v19 + 622)) = v4;
          *((_DWORD *)a2 + v19 + 622) = v4;
          v7 -= 0x8000uLL >> v19;
          ++*((_WORD *)a2 + v19 + 1317);
        }
        else
        {
          v11 = v30;
        }
        ++v4;
      }
    }
    while ( v4 < a1 );
  }
  result = 1;
LABEL_30:
  a2[113] = v7;
  return result;
}

