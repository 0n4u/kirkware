// RVA 0xE4170  EA 0x1E5DCCE4170  size 1487
// name sub_1E5DCCE4170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCCE4170(void **Src, _QWORD *a2)
{
  size_t v4; // rbx
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rcx
  size_t v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int8 *v9; // rdx
  unsigned int v10; // r13d
  char v11; // r15
  size_t v12; // rsi
  unsigned __int64 v13; // r14
  _QWORD *v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  _QWORD *v17; // rbp
  void *v18; // rbx
  char v19; // bp
  size_t v20; // rsi
  unsigned __int64 v21; // r14
  _QWORD *v22; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  _QWORD *v25; // r15
  void *v26; // rbx
  char v27; // r15
  size_t v28; // rsi
  unsigned __int64 v29; // rbp
  _QWORD *v30; // rax
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  _QWORD *v33; // r14
  void *v34; // rbx
  char v35; // r15
  unsigned __int64 v36; // rbp
  _QWORD *v37; // rax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  _QWORD *v40; // r14
  void *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rsi
  int v44; // ecx
  unsigned int v45; // ebx
  char v46; // dl
  unsigned __int64 v47; // rbx
  unsigned __int8 *v49; // [rsp+28h] [rbp-60h]
  size_t v50; // [rsp+30h] [rbp-58h]
  unsigned __int64 v51; // [rsp+38h] [rbp-50h]
  char v52; // [rsp+A0h] [rbp+18h]
  size_t v53; // [rsp+A8h] [rbp+20h]

  v4 = 0;
  v53 = 0;
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  v5 = a2[1];
  v6 = v5 / 3;
  v7 = 3 * (v5 / 3);
  v50 = v7;
  v8 = v5 % 3;
  v51 = v8;
  sub_1E5DCC1E9F0(Src, 4 * (v6 + (v8 != 0)));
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
      v12 = (size_t)Src[2];
      v13 = (unsigned __int64)Src[3];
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
        Src[2] = (void *)(v12 + 1);
        Src[3] = (void *)v15;
        if ( v13 <= 0xF )
        {
          memcpy(v17, Src, v12);
          *((_BYTE *)v17 + v12) = v11;
          *((_BYTE *)v17 + v12 + 1) = 0;
        }
        else
        {
          v18 = *Src;
          memcpy(v17, *Src, v12);
          *((_BYTE *)v17 + v12) = v11;
          *((_BYTE *)v17 + v12 + 1) = 0;
          std::string::_Deallocate_for_capacity((__int64)Src, v18, v13);
        }
        *Src = v17;
      }
      else
      {
        Src[2] = (void *)(v12 + 1);
        v14 = Src;
        if ( v13 > 0xF )
          v14 = *Src;
        *((_BYTE *)v14 + v12) = v11;
        *((_BYTE *)v14 + v12 + 1) = 0;
      }
      v19 = byte_1E5DD267800[(unsigned __int8)(v52 & (v10 >> 12))];
      v20 = (size_t)Src[2];
      v21 = (unsigned __int64)Src[3];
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
        Src[2] = (void *)(v20 + 1);
        Src[3] = (void *)v23;
        if ( v21 <= 0xF )
        {
          memcpy(v25, Src, v20);
          *((_BYTE *)v25 + v20) = v19;
          *((_BYTE *)v25 + v20 + 1) = 0;
        }
        else
        {
          v26 = *Src;
          memcpy(v25, *Src, v20);
          *((_BYTE *)v25 + v20) = v19;
          *((_BYTE *)v25 + v20 + 1) = 0;
          std::string::_Deallocate_for_capacity((__int64)Src, v26, v21);
        }
        *Src = v25;
      }
      else
      {
        Src[2] = (void *)(v20 + 1);
        v22 = Src;
        if ( v21 > 0xF )
          v22 = *Src;
        *((_BYTE *)v22 + v20) = v19;
        *((_BYTE *)v22 + v20 + 1) = 0;
      }
      v27 = byte_1E5DD267800[(unsigned __int8)(v52 & (v10 >> 6))];
      v28 = (size_t)Src[2];
      v29 = (unsigned __int64)Src[3];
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
        Src[2] = (void *)(v28 + 1);
        Src[3] = (void *)v31;
        if ( v29 <= 0xF )
        {
          memcpy(v33, Src, v28);
          *((_BYTE *)v33 + v28) = v27;
          *((_BYTE *)v33 + v28 + 1) = 0;
        }
        else
        {
          v34 = *Src;
          memcpy(v33, *Src, v28);
          *((_BYTE *)v33 + v28) = v27;
          *((_BYTE *)v33 + v28 + 1) = 0;
          std::string::_Deallocate_for_capacity((__int64)Src, v34, v29);
        }
        *Src = v33;
      }
      else
      {
        Src[2] = (void *)(v28 + 1);
        v30 = Src;
        if ( v29 > 0xF )
          v30 = *Src;
        *((_BYTE *)v30 + v28) = v27;
        *((_BYTE *)v30 + v28 + 1) = 0;
      }
      v35 = byte_1E5DD267800[(unsigned __int8)(v52 & v10)];
      v7 = (size_t)Src[2];
      v36 = (unsigned __int64)Src[3];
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
        Src[2] = (void *)(v7 + 1);
        Src[3] = (void *)v38;
        if ( v36 <= 0xF )
        {
          memcpy(v40, Src, v7);
          *((_BYTE *)v40 + v7) = v35;
          *((_BYTE *)v40 + v7 + 1) = 0;
        }
        else
        {
          v41 = *Src;
          memcpy(v40, *Src, v7);
          *((_BYTE *)v40 + v7) = v35;
          *((_BYTE *)v40 + v7 + 1) = 0;
          std::string::_Deallocate_for_capacity((__int64)Src, v41, v36);
        }
        *Src = v40;
      }
      else
      {
        Src[2] = (void *)(v7 + 1);
        v37 = Src;
        if ( v36 > 0xF )
          v37 = *Src;
        *((_BYTE *)v37 + v7) = v35;
        *((_BYTE *)v37 + v7 + 1) = 0;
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
      sub_1E5DCC29E30(Src, byte_1E5DD267800[v43 & ((unsigned __int64)(unsigned int)(v44 << 16) >> 18)]);
      sub_1E5DCC29E30(Src, byte_1E5DD267800[(unsigned __int8)(v43 & (v45 >> 12))]);
      v46 = 61;
    }
    else
    {
      v47 = ((v44 << 8) | (unsigned int)*(unsigned __int8 *)(v42 + v4 + 1)) << 8;
      sub_1E5DCC29E30(Src, byte_1E5DD267800[v43 & (v47 >> 18)]);
      sub_1E5DCC29E30(Src, byte_1E5DD267800[(unsigned __int8)(v43 & ((unsigned int)v47 >> 12))]);
      v46 = byte_1E5DD267800[(unsigned __int8)(v43 & ((unsigned int)v47 >> 6))];
    }
    sub_1E5DCC29E30(Src, v46);
    sub_1E5DCC29E30(Src, 61);
  }
  return Src;
}

