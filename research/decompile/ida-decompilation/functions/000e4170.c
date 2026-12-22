// RVA 0xE4170  EA 0x1E5DCCE4170  size 1487
// name sub_1E5DCCE4170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCCE4170(unsigned __int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int8 *v9; // rdx
  unsigned int v10; // r13d
  char v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rbp
  void *v18; // rbx
  char v19; // bp
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r15
  void *v26; // rbx
  char v27; // r15
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r14
  void *v34; // rbx
  char v35; // r15
  unsigned __int64 v36; // rbp
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // r14
  void *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rsi
  int v44; // ecx
  unsigned int v45; // ebx
  char v46; // dl
  unsigned __int64 v47; // rbx
  unsigned __int8 *v49; // [rsp+28h] [rbp-60h]
  unsigned __int64 v50; // [rsp+30h] [rbp-58h]
  unsigned __int64 v51; // [rsp+38h] [rbp-50h]
  char v52; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v53; // [rsp+A8h] [rbp+20h]

  v4 = 0;
  v53 = 0;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v5 = a2[1];
  v6 = v5 / 3;
  v7 = 3 * (v5 / 3);
  v50 = v7;
  v8 = v5 % 3;
  v51 = v8;
  sub_1E5DCC1E9F0(a1, 4 * (v6 + (v8 != 0)));
  if ( v7 )
  {
    LOBYTE(v7) = (2 * sub_1E5DCD05420(5)) | 1;
    v52 = v7;
    v9 = (unsigned __int8 *)(*a2 + 2LL);
    v49 = v9;
    do
    {
      v10 = *v9 | ((*(v9 - 1) | (*(v9 - 2) << 8)) << 8);
      v11 = byte_1E5DD267800[v7 & ((unsigned __int64)v10 >> 18)];
      v12 = a1[2];
      v13 = a1[3];
      if ( v12 >= v13 )
      {
        if ( v12 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_71;
        v15 = (v12 + 1) | 0xF;
        if ( v15 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v16 = v13 >> 1;
          if ( v13 <= 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
          {
            if ( v15 < v16 + v13 )
              v15 = v16 + v13;
          }
          else
          {
            v15 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v15 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v17 = sub_1E5DCC108E0(v15 + 1);
        a1[2] = v12 + 1;
        a1[3] = v15;
        if ( v13 <= 0xF )
        {
          sub_1E5DD16B4D0(v17, a1, v12);
          *(_BYTE *)(v12 + v17) = v11;
          *(_BYTE *)(v12 + v17 + 1) = 0;
        }
        else
        {
          v18 = (void *)*a1;
          sub_1E5DD16B4D0(v17, *a1, v12);
          *(_BYTE *)(v12 + v17) = v11;
          *(_BYTE *)(v12 + v17 + 1) = 0;
          sub_1E5DCC11830((__int64)a1, v18, v13);
        }
        *a1 = v17;
      }
      else
      {
        a1[2] = v12 + 1;
        v14 = (unsigned __int64)a1;
        if ( v13 > 0xF )
          v14 = *a1;
        *(_BYTE *)(v14 + v12) = v11;
        *(_BYTE *)(v14 + v12 + 1) = 0;
      }
      v19 = byte_1E5DD267800[(unsigned __int8)(v52 & (v10 >> 12))];
      v20 = a1[2];
      v21 = a1[3];
      if ( v20 >= v21 )
      {
        if ( v20 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_71;
        v23 = (v20 + 1) | 0xF;
        if ( v23 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v24 = v21 >> 1;
          if ( v21 <= 0x7FFFFFFFFFFFFFFFLL - (v21 >> 1) )
          {
            if ( v23 < v21 + v24 )
              v23 = v21 + v24;
          }
          else
          {
            v23 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v23 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v25 = sub_1E5DCC108E0(v23 + 1);
        a1[2] = v20 + 1;
        a1[3] = v23;
        if ( v21 <= 0xF )
        {
          sub_1E5DD16B4D0(v25, a1, v20);
          *(_BYTE *)(v25 + v20) = v19;
          *(_BYTE *)(v25 + v20 + 1) = 0;
        }
        else
        {
          v26 = (void *)*a1;
          sub_1E5DD16B4D0(v25, *a1, v20);
          *(_BYTE *)(v25 + v20) = v19;
          *(_BYTE *)(v25 + v20 + 1) = 0;
          sub_1E5DCC11830((__int64)a1, v26, v21);
        }
        *a1 = v25;
      }
      else
      {
        a1[2] = v20 + 1;
        v22 = (unsigned __int64)a1;
        if ( v21 > 0xF )
          v22 = *a1;
        *(_BYTE *)(v22 + v20) = v19;
        *(_BYTE *)(v22 + v20 + 1) = 0;
      }
      v27 = byte_1E5DD267800[(unsigned __int8)(v52 & (v10 >> 6))];
      v28 = a1[2];
      v29 = a1[3];
      if ( v28 >= v29 )
      {
        if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_71;
        v31 = (v28 + 1) | 0xF;
        if ( v31 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = v29 >> 1;
          if ( v29 <= 0x7FFFFFFFFFFFFFFFLL - (v29 >> 1) )
          {
            if ( v31 < v32 + v29 )
              v31 = v32 + v29;
          }
          else
          {
            v31 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v31 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v33 = sub_1E5DCC108E0(v31 + 1);
        a1[2] = v28 + 1;
        a1[3] = v31;
        if ( v29 <= 0xF )
        {
          sub_1E5DD16B4D0(v33, a1, v28);
          *(_BYTE *)(v28 + v33) = v27;
          *(_BYTE *)(v28 + v33 + 1) = 0;
        }
        else
        {
          v34 = (void *)*a1;
          sub_1E5DD16B4D0(v33, *a1, v28);
          *(_BYTE *)(v28 + v33) = v27;
          *(_BYTE *)(v28 + v33 + 1) = 0;
          sub_1E5DCC11830((__int64)a1, v34, v29);
        }
        *a1 = v33;
      }
      else
      {
        a1[2] = v28 + 1;
        v30 = (unsigned __int64)a1;
        if ( v29 > 0xF )
          v30 = *a1;
        *(_BYTE *)(v30 + v28) = v27;
        *(_BYTE *)(v30 + v28 + 1) = 0;
      }
      v35 = byte_1E5DD267800[(unsigned __int8)(v52 & v10)];
      v7 = a1[2];
      v36 = a1[3];
      if ( v7 >= v36 )
      {
        if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_71:
          sub_1E5DCC05CE0();
        v38 = (v7 + 1) | 0xF;
        if ( v38 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v39 = v36 >> 1;
          if ( v36 <= 0x7FFFFFFFFFFFFFFFLL - (v36 >> 1) )
          {
            if ( v38 < v39 + v36 )
              v38 = v39 + v36;
          }
          else
          {
            v38 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v38 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v40 = sub_1E5DCC108E0(v38 + 1);
        a1[2] = v7 + 1;
        a1[3] = v38;
        if ( v36 <= 0xF )
        {
          sub_1E5DD16B4D0(v40, a1, v7);
          *(_BYTE *)(v7 + v40) = v35;
          *(_BYTE *)(v7 + v40 + 1) = 0;
        }
        else
        {
          v41 = (void *)*a1;
          sub_1E5DD16B4D0(v40, *a1, v7);
          *(_BYTE *)(v7 + v40) = v35;
          *(_BYTE *)(v7 + v40 + 1) = 0;
          sub_1E5DCC11830((__int64)a1, v41, v36);
        }
        *a1 = v40;
      }
      else
      {
        a1[2] = v7 + 1;
        v37 = (unsigned __int64)a1;
        if ( v36 > 0xF )
          v37 = *a1;
        *(_BYTE *)(v37 + v7) = v35;
        *(_BYTE *)(v37 + v7 + 1) = 0;
      }
      v4 = v53 + 3;
      v53 = v4;
      v9 = v49 + 3;
      v49 += 3;
      LOBYTE(v7) = v52;
    }
    while ( v4 < v50 );
    v8 = v51;
  }
  if ( v8 )
  {
    v43 = (unsigned __int8)(2 * sub_1E5DCD05420(5)) | 1LL;
    v44 = *(unsigned __int8 *)(v42 + v4);
    if ( v8 == 1 )
    {
      v45 = v44 << 16;
      sub_1E5DCC29E30(a1, byte_1E5DD267800[v43 & ((unsigned __int64)(unsigned int)(v44 << 16) >> 18)]);
      sub_1E5DCC29E30(a1, byte_1E5DD267800[(unsigned __int8)(v43 & (v45 >> 12))]);
      v46 = 61;
    }
    else
    {
      v47 = ((v44 << 8) | (unsigned int)*(unsigned __int8 *)(v42 + v4 + 1)) << 8;
      sub_1E5DCC29E30(a1, byte_1E5DD267800[v43 & (v47 >> 18)]);
      sub_1E5DCC29E30(a1, byte_1E5DD267800[(unsigned __int8)(v43 & ((unsigned int)v47 >> 12))]);
      v46 = byte_1E5DD267800[(unsigned __int8)(v43 & ((unsigned int)v47 >> 6))];
    }
    sub_1E5DCC29E30(a1, v46);
    sub_1E5DCC29E30(a1, 61);
  }
  return a1;
}

