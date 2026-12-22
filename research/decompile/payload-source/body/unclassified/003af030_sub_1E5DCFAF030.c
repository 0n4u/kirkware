// RVA 0x3af030  size 1162 B  kind function
// class -
// symbol sub_1E5DCFAF030  category unclassified
// body is Hex-Rays output, unmodified: 003af030.c
// RVA 0x3AF030  EA 0x1E5DCFAF030  size 1162
// name sub_1E5DCFAF030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAF030(__int64 a1, char *a2, _BYTE *a3, unsigned int a4)
{
  __int64 v4; // r15
  _QWORD *v8; // rax
  __int64 v9; // rbx
  __int64 *v11; // r14
  __int64 v12; // r12
  __int64 v13; // r8
  unsigned int v14; // eax
  _QWORD *v15; // r14
  void *v16; // r10
  int v17; // r8d
  unsigned int v18; // r9d
  __int64 v19; // rax
  char **v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rbp
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  char *v29; // rcx
  char v30; // cl
  unsigned int v31; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+88h] [rbp+20h] BYREF

  v32 = a4;
  v4 = *(_QWORD *)(a1 + 136);
  v32 = 0;
  v8 = (_QWORD *)sub_1E5DCF7C740((__int64)a2);
  if ( !v8 )
  {
    v11 = (__int64 *)sub_1E5DCF7C740((__int64)a2);
    if ( !v11 )
    {
      v12 = *(_QWORD *)(a1 + 136);
      v31 = 0;
      if ( sub_1E5DCF7C740((__int64)a2) )
      {
        v14 = v31;
      }
      else
      {
        v13 = sub_1E5DCF7CD80(
                v12,
                24,
                *(_DWORD *)(a1 + 152),
                *(_DWORD *)(a1 + 152) + 1,
                *(_QWORD *)(a1 + 144),
                (int *)&v31);
        *(_QWORD *)(a1 + 144) = v13;
        v14 = v31;
        if ( !v31 )
        {
          v15 = (_QWORD *)(v13 + 24LL * *(unsigned int *)(a1 + 152));
          v16 = sub_1E5DCF7CF20(v12, a2, (int *)&v31);
          *v15 = v16;
          v14 = v31;
          if ( !v31 )
          {
            v15[1] = 1;
            v15[2] = 0;
            v14 = sub_1E5DCF7C730((__int64)v16);
            if ( !v14 )
              ++*(_DWORD *)(a1 + 152);
          }
        }
      }
      v32 = v14;
      if ( v14 )
        return v32;
      v11 = (__int64 *)sub_1E5DCF7C740((__int64)a2);
    }
    v17 = *(_DWORD *)(a1 + 88);
    v18 = *(_DWORD *)(a1 + 92);
    if ( v18 == v17 )
    {
      *(_QWORD *)(a1 + 96) = sub_1E5DCF7CD80(v4, 24, v17, v17 + 1, *(_QWORD *)(a1 + 96), (int *)&v32);
      if ( v32 )
        return v32;
      ++*(_DWORD *)(a1 + 88);
      v18 = *(_DWORD *)(a1 + 92);
    }
    v19 = *v11;
    if ( (unsigned __int64)*v11 < 0x53 )
      v20 = &(&off_1E5DD19BC50)[3 * v19];
    else
      v20 = (char **)(*(_QWORD *)(a1 + 144) + 24 * (v19 - 83));
    v21 = *(_QWORD *)(a1 + 96) + 24LL * v18;
    *(_QWORD *)v21 = *v20;
    *(_DWORD *)(v21 + 8) = *((_DWORD *)v20 + 2);
    *(_DWORD *)(v21 + 12) = *((_DWORD *)v20 + 3);
    switch ( *((_DWORD *)v20 + 2) )
    {
      case 1:
        *(_QWORD *)(v21 + 16) = 0;
        if ( a3 )
        {
          if ( *a3 )
          {
            *(_QWORD *)(v21 + 16) = sub_1E5DCF7CF20(v4, a3, (int *)&v32);
            if ( v32 )
              return v32;
          }
        }
        break;
      case 2:
        *(_DWORD *)(v21 + 16) = sub_1E5DCFAF4C0(a3);
        break;
      case 3:
        *(_DWORD *)(v21 + 16) = sub_1E5DCFAF650(a3);
        break;
    }
    v22 = 0x100002601LL;
    if ( !(unsigned int)sub_1E5DD16BE50(a2, "COMMENT", 7)
      && (v23 = a2[7], (unsigned __int8)v23 <= 0x20u)
      && _bittest64(&v22, v23)
      || (v32 = sub_1E5DCF7C730(*(_QWORD *)v21)) == 0 )
    {
      ++*(_DWORD *)(a1 + 92);
      if ( !(unsigned int)sub_1E5DD16BE50(a2, "DEFAULT_CHAR", 12)
        && ((v24 = a2[12], (unsigned __int8)v24 <= 0x20u) && (v25 = 0x100002401LL, _bittest64(&v25, v24))
         || (_BYTE)v24 == 9) )
      {
        *(_DWORD *)(a1 + 40) = *(_DWORD *)(v21 + 16);
      }
      else if ( (unsigned int)sub_1E5DD16BE50(a2, "FONT_ASCENT", 11)
             || (v26 = a2[11], (unsigned __int8)v26 > 0x20u)
             || !_bittest64(&v22, v26) )
      {
        if ( (unsigned int)sub_1E5DD16BE50(a2, "FONT_DESCENT", 12)
          || (v27 = a2[12], (unsigned __int8)v27 > 0x20u)
          || !_bittest64(&v22, v27) )
        {
          if ( !(unsigned int)sub_1E5DD16BE50(a2, "SPACING", 7) )
          {
            v28 = a2[7];
            if ( (unsigned __int8)v28 <= 0x20u )
            {
              if ( _bittest64(&v22, v28) )
              {
                v29 = *(char **)(v21 + 16);
                if ( v29 )
                {
                  v30 = *v29;
                  if ( ((v30 - 80) & 0xDF) != 0 )
                  {
                    if ( ((v30 - 77) & 0xDF) != 0 )
                    {
                      if ( ((v30 - 67) & 0xDF) == 0 )
                        *(_DWORD *)(a1 + 32) = 32;
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 32) = 16;
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 32) = 8;
                  }
                }
                else
                {
                  return 3;
                }
              }
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 48) = *(_DWORD *)(v21 + 16);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 44) = *(_DWORD *)(v21 + 16);
      }
    }
    return v32;
  }
  v9 = *(_QWORD *)(a1 + 96) + 24LL * *v8;
  switch ( *(_DWORD *)(v9 + 8) )
  {
    case 1:
      sub_1E5DCF7CD10(v4, *(_QWORD *)(v9 + 16));
      *(_QWORD *)(v9 + 16) = 0;
      if ( a3 && *a3 )
      {
        *(_QWORD *)(v9 + 16) = sub_1E5DCF7CF20(v4, a3, (int *)&v32);
        return v32;
      }
      break;
    case 2:
      *(_DWORD *)(v9 + 16) = sub_1E5DCFAF4C0(a3);
      return v32;
    case 3:
      *(_DWORD *)(v9 + 16) = sub_1E5DCFAF650(a3);
      return v32;
  }
  return v32;
}

