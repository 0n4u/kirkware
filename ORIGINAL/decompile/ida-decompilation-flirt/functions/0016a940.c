// RVA 0x16A940  EA 0x1E5DCD6A940  size 691
// name sub_1E5DCD6A940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCD6A940(void **Src, __int64 *a2)
{
  unsigned __int8 *v2; // rdi
  _QWORD *v4; // rsi
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // rcx
  unsigned __int8 v7; // di
  size_t v8; // r8
  char *v9; // rdx
  size_t v10; // r14
  unsigned __int64 v11; // r15
  _QWORD *v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  _QWORD *v15; // rbp
  _QWORD *v16; // rsi
  char v18[8]; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int8 *v19; // [rsp+90h] [rbp+18h]

  v2 = (unsigned __int8 *)a2;
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  v4 = a2 + 2;
  sub_1E5DCC1E9F0(Src, a2[2] + 8);
  if ( *((_QWORD *)v2 + 3) <= 0xFu )
  {
    v5 = v2;
    v6 = v2;
  }
  else
  {
    v5 = *(unsigned __int8 **)v2;
    v6 = *(unsigned __int8 **)v2;
    v2 = *(unsigned __int8 **)v2;
  }
  v19 = &v6[*v4];
  if ( v2 != v19 )
  {
    do
    {
      v7 = *v5;
      if ( *v5 == 92 )
      {
        v8 = 2;
        v9 = "\\\\";
      }
      else
      {
        switch ( v7 )
        {
          case 0x22u:
            v8 = 2;
            v9 = "\\\"";
            break;
          case 0xAu:
            v8 = 2;
            v9 = "\\n";
            break;
          case 9u:
            v8 = 2;
            v9 = "\\t";
            break;
          case 0xDu:
            v8 = 2;
            v9 = "\\r";
            break;
          default:
            if ( v7 >= 0x20u && v7 != 127 )
            {
              v10 = (size_t)Src[2];
              v11 = (unsigned __int64)Src[3];
              if ( v10 >= v11 )
              {
                if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
                  sub_1E5DCC05CE0();
                v13 = (v10 + 1) | 0xF;
                if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v14 = v11 >> 1;
                  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1) )
                  {
                    if ( v13 < v11 + v14 )
                      v13 = v11 + v14;
                  }
                  else
                  {
                    v13 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                }
                else
                {
                  v13 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v15 = sub_1E5DCC108E0(v13 + 1);
                Src[2] = (void *)(v10 + 1);
                Src[3] = (void *)v13;
                if ( v11 <= 0xF )
                {
                  memcpy(v15, Src, v10);
                  *((_BYTE *)v15 + v10) = v7;
                  *((_BYTE *)v15 + v10 + 1) = 0;
                  *Src = v15;
                }
                else
                {
                  v16 = *Src;
                  memcpy(v15, *Src, v10);
                  *((_BYTE *)v15 + v10) = v7;
                  *((_BYTE *)v15 + v10 + 1) = 0;
                  if ( v11 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    v16 = (_QWORD *)*(v16 - 1);
                  }
                  j_j_j__free_base(v16);
                  *Src = v15;
                }
              }
              else
              {
                Src[2] = (void *)(v10 + 1);
                v12 = Src;
                if ( v11 > 0xF )
                  v12 = *Src;
                *((_BYTE *)v12 + v10) = v7;
                *((_BYTE *)v12 + v10 + 1) = 0;
              }
              goto LABEL_38;
            }
            sub_1E5DCC2B4F0(v18, 8u, "\\%03d", *v5);
            v8 = -1;
            do
              ++v8;
            while ( v18[v8] );
            v9 = v18;
            break;
        }
      }
      sub_1E5DCC2A7F0(Src, v9, v8);
LABEL_38:
      ++v5;
    }
    while ( v5 != v19 );
  }
  return Src;
}

