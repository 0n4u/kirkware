// RVA 0x197CF0  EA 0x1E5DCD97CF0  size 1679
// name sub_1E5DCD97CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCD97CF0(void **Src, _QWORD *a2)
{
  _QWORD *v2; // r8
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rax
  size_t v9; // rsi
  unsigned __int64 v10; // r14
  _QWORD *v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  _QWORD *v14; // r15
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  size_t v17; // rsi
  unsigned __int64 v18; // rbp
  _QWORD *v19; // rax
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  _QWORD *v22; // r14
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rax
  size_t v26; // rsi
  unsigned __int64 v27; // rbp
  _QWORD *v28; // rax
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rcx
  _QWORD *v31; // rcx
  size_t v32; // rsi
  unsigned __int64 v33; // r14
  _QWORD *v34; // rax
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rcx
  _QWORD *v37; // rbp
  _QWORD *v38; // rdi
  _QWORD *v39; // rcx
  char v40; // r14
  size_t v41; // rsi
  unsigned __int64 v42; // rcx
  _QWORD *v43; // rax
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rdi
  unsigned __int64 v46; // rdx
  _QWORD *v47; // rbp
  _QWORD *v48; // rdi
  _QWORD *v49; // rdx

  v2 = a2;
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  v4 = 0;
  v5 = a2[2];
  if ( v5 )
  {
    do
    {
      v6 = v2;
      v7 = v2[3];
      if ( v7 > 0xF )
        v6 = (_QWORD *)*v2;
      if ( *((_BYTE *)v6 + v4) != 92 || v4 + 1 >= v5 )
      {
        v49 = v2;
        if ( v7 > 0xF )
          v49 = (_QWORD *)*v2;
        sub_1E5DCC29E30(Src, *((_BYTE *)v49 + v4));
LABEL_108:
        v2 = a2;
        goto LABEL_109;
      }
      v8 = v2;
      if ( v7 > 0xF )
        v8 = (_QWORD *)*v2;
      if ( *((_BYTE *)v8 + v4 + 1) == 110 )
      {
        v9 = (size_t)Src[2];
        v10 = (unsigned __int64)Src[3];
        if ( v9 >= v10 )
        {
          if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_112;
          v12 = (v9 + 1) | 0xF;
          if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v13 = v10 >> 1;
            if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
            {
              if ( v12 < v10 + v13 )
                v12 = v10 + v13;
            }
            else
            {
              v12 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v12 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v14 = sub_1E5DCC108E0(v12 + 1);
          Src[2] = (void *)(v9 + 1);
          Src[3] = (void *)v12;
          if ( v10 <= 0xF )
          {
            memcpy(v14, Src, v9);
            *(_WORD *)((char *)v14 + v9) = 10;
            v2 = a2;
            *Src = v14;
            ++v4;
          }
          else
          {
            v15 = *Src;
            memcpy(v14, *Src, v9);
            *(_WORD *)((char *)v14 + v9) = 10;
            if ( v10 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
                goto LABEL_111;
              v15 = (_QWORD *)*(v15 - 1);
            }
            j_j_j__free_base(v15);
            v2 = a2;
            *Src = v14;
            ++v4;
          }
        }
        else
        {
          Src[2] = (void *)(v9 + 1);
          v11 = Src;
          if ( v10 > 0xF )
            v11 = *Src;
          *(_WORD *)((char *)v11 + v9) = 10;
          ++v4;
        }
        goto LABEL_109;
      }
      v16 = v2;
      if ( v7 > 0xF )
        v16 = (_QWORD *)*v2;
      if ( *((_BYTE *)v16 + v4 + 1) == 114 )
      {
        v17 = (size_t)Src[2];
        v18 = (unsigned __int64)Src[3];
        if ( v17 < v18 )
        {
          Src[2] = (void *)(v17 + 1);
          v19 = Src;
          if ( v18 > 0xF )
            v19 = *Src;
          *(_WORD *)((char *)v19 + v17) = 13;
          ++v4;
          goto LABEL_109;
        }
        if ( v17 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_112;
        v20 = (v17 + 1) | 0xF;
        if ( v20 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v21 = v18 >> 1;
          if ( v18 <= 0x7FFFFFFFFFFFFFFFLL - (v18 >> 1) )
          {
            if ( v20 < v21 + v18 )
              v20 = v21 + v18;
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v22 = sub_1E5DCC108E0(v20 + 1);
        Src[2] = (void *)(v17 + 1);
        Src[3] = (void *)v20;
        if ( v18 <= 0xF )
        {
          memcpy(v22, Src, v17);
          *(_WORD *)((char *)v22 + v17) = 13;
          v2 = a2;
          *Src = v22;
          ++v4;
          goto LABEL_109;
        }
        v23 = *Src;
        memcpy(v22, *Src, v17);
        *(_WORD *)((char *)v22 + v17) = 13;
        if ( v18 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
            goto LABEL_111;
          v23 = (_QWORD *)*(v23 - 1);
        }
      }
      else
      {
        v24 = v2;
        v25 = v2[3];
        if ( v25 > 0xF )
          v24 = (_QWORD *)*v2;
        if ( *((_BYTE *)v24 + v4 + 1) != 116 )
        {
          v31 = v2;
          if ( v25 > 0xF )
            v31 = (_QWORD *)*v2;
          if ( *((_BYTE *)v31 + v4 + 1) == 92 )
          {
            v32 = (size_t)Src[2];
            v33 = (unsigned __int64)Src[3];
            if ( v32 >= v33 )
            {
              if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_112;
              v35 = (v32 + 1) | 0xF;
              if ( v35 <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v36 = v33 >> 1;
                if ( v33 <= 0x7FFFFFFFFFFFFFFFLL - (v33 >> 1) )
                {
                  if ( v35 < v33 + v36 )
                    v35 = v33 + v36;
                }
                else
                {
                  v35 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              else
              {
                v35 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v37 = sub_1E5DCC108E0(v35 + 1);
              Src[2] = (void *)(v32 + 1);
              Src[3] = (void *)v35;
              if ( v33 <= 0xF )
              {
                memcpy(v37, Src, v32);
                *(_WORD *)((char *)v37 + v32) = 92;
                v2 = a2;
                *Src = v37;
                ++v4;
              }
              else
              {
                v38 = *Src;
                memcpy(v37, *Src, v32);
                *(_WORD *)((char *)v37 + v32) = 92;
                if ( v33 + 1 >= 0x1000 )
                {
                  if ( (unsigned __int64)v38 - *(v38 - 1) - 8 > 0x1F )
                    goto LABEL_111;
                  v38 = (_QWORD *)*(v38 - 1);
                }
                j_j_j__free_base(v38);
                v2 = a2;
                *Src = v37;
                ++v4;
              }
            }
            else
            {
              Src[2] = (void *)(v32 + 1);
              v34 = Src;
              if ( v33 > 0xF )
                v34 = *Src;
              *(_WORD *)((char *)v34 + v32) = 92;
              ++v4;
            }
            goto LABEL_109;
          }
          v39 = v2;
          if ( v25 > 0xF )
            v39 = (_QWORD *)*v2;
          v40 = *((_BYTE *)v39 + v4);
          v41 = (size_t)Src[2];
          v42 = (unsigned __int64)Src[3];
          if ( v41 < v42 )
          {
            Src[2] = (void *)(v41 + 1);
            v43 = Src;
            if ( v42 > 0xF )
              v43 = *Src;
            *((_BYTE *)v43 + v41) = v40;
            *((_BYTE *)v43 + v41 + 1) = 0;
            goto LABEL_109;
          }
          if ( v41 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_112:
            sub_1E5DCC05CE0();
          v44 = (unsigned __int64)Src[3];
          v45 = (v41 + 1) | 0xF;
          if ( v45 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v46 = v42 >> 1;
            if ( v42 <= 0x7FFFFFFFFFFFFFFFLL - (v42 >> 1) )
            {
              if ( v45 < v46 + v42 )
                v45 = v46 + v42;
            }
            else
            {
              v45 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v45 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v47 = sub_1E5DCC108E0(v45 + 1);
          Src[2] = (void *)(v41 + 1);
          Src[3] = (void *)v45;
          if ( v44 <= 0xF )
          {
            memcpy(v47, Src, v41);
            *((_BYTE *)v47 + v41) = v40;
            *((_BYTE *)v47 + v41 + 1) = 0;
            *Src = v47;
          }
          else
          {
            v48 = *Src;
            memcpy(v47, *Src, v41);
            *((_BYTE *)v47 + v41) = v40;
            *((_BYTE *)v47 + v41 + 1) = 0;
            if ( v44 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v48 - *(v48 - 1) - 8 > 0x1F )
LABEL_111:
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              v48 = (_QWORD *)*(v48 - 1);
            }
            j_j_j__free_base(v48);
            *Src = v47;
          }
          goto LABEL_108;
        }
        v26 = (size_t)Src[2];
        v27 = (unsigned __int64)Src[3];
        if ( v26 < v27 )
        {
          Src[2] = (void *)(v26 + 1);
          v28 = Src;
          if ( v27 > 0xF )
            v28 = *Src;
          *(_WORD *)((char *)v28 + v26) = 9;
          ++v4;
          goto LABEL_109;
        }
        if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_112;
        v29 = (v26 + 1) | 0xF;
        if ( v29 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v30 = v27 >> 1;
          if ( v27 <= 0x7FFFFFFFFFFFFFFFLL - (v27 >> 1) )
          {
            if ( v29 < v30 + v27 )
              v29 = v30 + v27;
          }
          else
          {
            v29 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v29 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v22 = sub_1E5DCC108E0(v29 + 1);
        Src[2] = (void *)(v26 + 1);
        Src[3] = (void *)v29;
        if ( v27 <= 0xF )
        {
          memcpy(v22, Src, v26);
          *(_WORD *)((char *)v22 + v26) = 9;
          v2 = a2;
          *Src = v22;
          ++v4;
          goto LABEL_109;
        }
        v23 = *Src;
        memcpy(v22, *Src, v26);
        *(_WORD *)((char *)v22 + v26) = 9;
        if ( v27 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
            goto LABEL_111;
          v23 = (_QWORD *)*(v23 - 1);
        }
      }
      j_j_j__free_base(v23);
      v2 = a2;
      *Src = v22;
      ++v4;
LABEL_109:
      ++v4;
      v5 = v2[2];
    }
    while ( v4 < v5 );
  }
  return Src;
}

