// RVA 0x350a30  size 1064 B  kind function
// class -
// symbol sub_1E5DCF50A30  category unclassified
// body is Hex-Rays output, unmodified: 00350a30.c
// RVA 0x350A30  EA 0x1E5DCF50A30  size 1064
// name sub_1E5DCF50A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF50A30(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  int *v4; // r11
  _DWORD *v5; // r10
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  __int64 result; // rax
  _DWORD *v9; // r13
  __int64 v10; // rdx
  _DWORD *v11; // r12
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // r14
  unsigned __int16 v15; // r9
  int v16; // r10d
  __int16 v17; // dx
  __int64 v18; // rcx
  int v19; // edx
  int v20; // r8d
  __int16 v21; // r9
  __int64 v22; // r15
  __int64 v23; // rcx
  int v24; // edi
  unsigned __int16 v25; // si
  __int16 v26; // dx
  __int64 v27; // rcx
  int v28; // edx
  int v29; // r8d
  __int16 v30; // si
  int v31; // edi
  unsigned __int16 v32; // r14
  int v33; // edx
  unsigned int v34; // r9d
  int v35; // ecx
  __int64 v36; // r15
  int v37; // r14d
  unsigned __int16 v38; // di
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int16 v41; // r8
  int v42; // r14d
  __int16 v43; // di
  int v44; // esi
  unsigned __int16 v45; // r9
  __int16 v46; // r8
  int v47; // edx
  int v48; // ecx
  int v49; // r8d
  int v50; // esi
  unsigned __int16 v51; // di
  __int16 v52; // dx
  int v53; // edx
  unsigned int v54; // [rsp+60h] [rbp+8h]
  _QWORD *v57; // [rsp+78h] [rbp+20h]

  v3 = 0;
  v4 = (int *)(a1 + 5908);
  v5 = (_DWORD *)(a1 + 40);
  v6 = a2;
  v7 = (_QWORD *)(a1 + 16);
  result = a1;
  if ( *(_DWORD *)(a1 + 5876) )
  {
    do
    {
      v9 = v5;
      v10 = v3;
      v11 = v5;
      v57 = v7;
      v54 = v3 + 1;
      v12 = *v4;
      v13 = *(unsigned __int16 *)(*(_QWORD *)(result + 5880) + 2 * v10);
      v14 = *(unsigned __int8 *)(v10 + *(_QWORD *)(result + 5864));
      if ( *(_WORD *)(*(_QWORD *)(result + 5880) + 2 * v10) )
      {
        v22 = byte_1E5DD25EF00[v14];
        v23 = (unsigned int)(v22 + 257);
        v24 = *(unsigned __int16 *)(v6 + 4 * v23 + 2);
        v25 = *(_WORD *)(v6 + 4 * v23);
        v26 = *(_WORD *)(result + 5904) | (v25 << v12);
        if ( v12 <= 16 - v24 )
        {
          v29 = v24 + v12;
          v30 = v26;
        }
        else
        {
          v27 = *v7;
          *(_WORD *)(result + 5904) = v26;
          *(_BYTE *)((unsigned int)(*v5)++ + v27) = v26;
          *(_BYTE *)((unsigned int)*v5 + *v7) = *(_BYTE *)(result + 5905);
          v28 = *v4;
          ++*v5;
          v29 = v24 + v28 - 16;
          v30 = v25 >> (16 - v28);
        }
        *(_WORD *)(result + 5904) = v30;
        *v4 = v29;
        v31 = dword_1E5DD25F6D0[v22];
        if ( v31 )
        {
          v32 = v14 - word_1E5DD25F630[2 * v22];
          v30 |= v32 << v29;
          *(_WORD *)(result + 5904) = v30;
          if ( v29 > 16 - v31 )
          {
            *(_BYTE *)((unsigned int)(*v5)++ + *v7) = v30;
            *(_BYTE *)((unsigned int)*v5 + *v7) = *(_BYTE *)(result + 5905);
            v33 = *v4;
            ++*v5;
            v30 = v32 >> (16 - v33);
            *(_WORD *)(result + 5904) = v30;
            v29 = v33 - 16;
          }
          v29 += v31;
          *v4 = v29;
        }
        v34 = v13 - 1;
        v35 = v34;
        if ( v34 >= 0x100 )
          v35 = (v34 >> 7) + 256;
        v36 = 4LL * byte_1E5DD25ED00[v35];
        v37 = *(unsigned __int16 *)(v36 + a3 + 2);
        v38 = *(_WORD *)(v36 + a3);
        if ( v29 <= 16 - v37 )
        {
          v42 = v29 + v37;
          v43 = v30 | (v38 << v29);
          v5 = (_DWORD *)(result + 40);
          v7 = (_QWORD *)(result + 16);
        }
        else
        {
          v39 = (unsigned int)*v5;
          v40 = *v7;
          v41 = v30 | (v38 << v29);
          *(_WORD *)(result + 5904) = v41;
          *(_BYTE *)(v39 + v40) = v41;
          *(_BYTE *)((unsigned int)++*v5 + *v7) = *(_BYTE *)(result + 5905);
          LODWORD(v39) = *v4;
          v42 = *v4 + v37 - 16;
          ++*v5;
          v43 = v38 >> (16 - v39);
        }
        *(_WORD *)(result + 5904) = v43;
        *v4 = v42;
        v44 = *(_DWORD *)((char *)&unk_1E5DD25F590 + v36);
        if ( v44 )
        {
          v45 = v34 - *(_WORD *)((char *)&unk_1E5DD25F750 + v36);
          v46 = v43 | (v45 << v42);
          *(_WORD *)(result + 5904) = v46;
          if ( v42 <= 16 - v44 )
          {
            v48 = v42 + v44;
          }
          else
          {
            v5 = v11;
            v7 = v57;
            *(_BYTE *)((unsigned int)*v11 + *v57) = v46;
            *(_BYTE *)((unsigned int)++*v9 + *v57) = *(_BYTE *)(result + 5905);
            v47 = *v4;
            ++*v11;
            *(_WORD *)(result + 5904) = v45 >> (16 - v47);
            v48 = v44 + v47 - 16;
          }
          *v4 = v48;
        }
        v6 = a2;
      }
      else
      {
        v15 = *(_WORD *)(v6 + 4 * v14);
        v16 = *(unsigned __int16 *)(v6 + 4 * v14 + 2);
        v17 = *(_WORD *)(result + 5904) | (v15 << v12);
        if ( v12 <= 16 - v16 )
        {
          v20 = v16 + v12;
          v21 = v17;
        }
        else
        {
          v18 = *(_QWORD *)(result + 16);
          *(_WORD *)(result + 5904) = v17;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(result + 40))++ + v18) = v17;
          *(_BYTE *)(*(unsigned int *)(result + 40) + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5905);
          v19 = *v4;
          ++*(_DWORD *)(result + 40);
          v20 = v16 + v19 - 16;
          v21 = v15 >> (16 - v19);
        }
        *(_WORD *)(result + 5904) = v21;
        v5 = (_DWORD *)(result + 40);
        *v4 = v20;
        v7 = (_QWORD *)(result + 16);
      }
      v3 = v54;
    }
    while ( v54 < *(_DWORD *)(result + 5876) );
  }
  v49 = *v4;
  v50 = *(unsigned __int16 *)(v6 + 1026);
  v51 = *(_WORD *)(a2 + 1024);
  v52 = *(_WORD *)(result + 5904) | (v51 << *v4);
  *(_WORD *)(result + 5904) = v52;
  if ( v49 <= 16 - v50 )
  {
    *v4 = v49 + v50;
  }
  else
  {
    *(_BYTE *)((unsigned int)(*v5)++ + *v7) = v52;
    *(_BYTE *)((unsigned int)*v5 + *v7) = *(_BYTE *)(result + 5905);
    v53 = *v4;
    ++*v5;
    *(_WORD *)(result + 5904) = v51 >> (16 - v53);
    *v4 = v50 + v53 - 16;
  }
  return result;
}

