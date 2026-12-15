// RVA 0x4537D0  EA 0x1E5DD0537D0  size 706
// name sub_1E5DD0537D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0537D0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  __int64 v6; // rdi
  unsigned int v7; // eax
  bool v8; // zf
  __int64 v9; // rsi
  void *v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // ecx
  _BYTE *result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  const char *v16; // rdx
  __int64 v17; // rcx
  char v18; // [rsp+20h] [rbp-438h] BYREF

  *(_QWORD *)(a1 + 392) = a2;
  *(_DWORD *)(a1 + 400) = 0;
  v3 = 0;
  if ( a2 )
    v3 = a3;
  while ( 1 )
  {
    LODWORD(v6) = *(_DWORD *)(a1 + 384);
    if ( (_DWORD)v6 )
      goto LABEL_15;
    v7 = *(_DWORD *)(a1 + 616);
    while ( !v7 )
    {
      sub_1E5DD04F980((_DWORD *)a1, 0);
      v7 = sub_1E5DD053B60(a1);
      v8 = *(_DWORD *)(a1 + 568) == 1229209940;
      *(_DWORD *)(a1 + 616) = v7;
      if ( !v8 )
        sub_1E5DD044CD0(a1, "Not enough image data");
    }
    v9 = *(_QWORD *)(a1 + 1152);
    if ( *(_DWORD *)(a1 + 1168) <= v7 )
      v7 = *(_DWORD *)(a1 + 1168);
    v6 = v7;
    if ( !v9 )
      goto LABEL_12;
    if ( (unsigned __int64)v7 > *(_QWORD *)(a1 + 1160) )
    {
      v10 = *(void **)(a1 + 1152);
      *(_QWORD *)(a1 + 1152) = 0;
      *(_QWORD *)(a1 + 1160) = 0;
      sub_1E5DD04DE40(a1, v10);
LABEL_12:
      v11 = sub_1E5DD04DF30(a1, v6);
      v9 = v11;
      if ( !v11 )
        sub_1E5DD044AE0(a1, "insufficient memory to read chunk");
      sub_1E5DD16B110(v11, 0, v6);
      *(_QWORD *)(a1 + 1152) = v9;
      *(_QWORD *)(a1 + 1160) = v6;
    }
    sub_1E5DD04DB90(a1);
    sub_1E5DD0460F0(a1, v9, v6);
    *(_DWORD *)(a1 + 616) -= v6;
    *(_QWORD *)(a1 + 376) = v9;
    *(_DWORD *)(a1 + 384) = v6;
LABEL_15:
    if ( a2 )
    {
      v12 = -1;
      if ( v3 < 0xFFFFFFFF )
        v12 = v3;
      v3 -= v12;
    }
    else
    {
      v12 = 1024;
      *(_QWORD *)(a1 + 392) = &v18;
    }
    *(_DWORD *)(a1 + 400) = v12;
    if ( *(_BYTE *)(a1 + 656) && (_DWORD)v6 )
    {
      result = *(_BYTE **)(a1 + 376);
      if ( (*result & 0xF0u) > 0x70 )
      {
        *(_QWORD *)(a1 + 408) = "invalid window size (libpng)";
        v14 = 4294967293LL;
        goto LABEL_26;
      }
      *(_BYTE *)(a1 + 656) = 0;
    }
    result = (_BYTE *)sub_1E5DCF49FF0(a1 + 376, 0);
    v14 = (unsigned int)result;
LABEL_26:
    v15 = *(unsigned int *)(a1 + 400);
    if ( a2 )
    {
      v3 += v15;
    }
    else
    {
      result = (_BYTE *)(1024 - v15);
      v3 += 1024 - v15;
    }
    *(_DWORD *)(a1 + 400) = 0;
    if ( (_DWORD)v14 == 1 )
      break;
    if ( (_DWORD)v14 )
    {
      sub_1E5DD048C50(a1, v14);
      v16 = *(const char **)(a1 + 408);
      v17 = a1;
      if ( a2 )
        sub_1E5DD044AE0(a1, v16);
      return (_BYTE *)sub_1E5DD044AC0(v17, v16);
    }
    if ( !v3 )
      return result;
  }
  *(_DWORD *)(a1 + 356) |= 8u;
  *(_DWORD *)(a1 + 360) |= 8u;
  *(_QWORD *)(a1 + 392) = 0;
  if ( *(_DWORD *)(a1 + 384) || *(_DWORD *)(a1 + 616) )
    result = (_BYTE *)sub_1E5DD044AC0(a1, "Extra compressed data");
  if ( v3 )
  {
    v17 = a1;
    if ( a2 )
      sub_1E5DD044CD0(a1, "Not enough image data");
    v16 = "Too much image data";
    return (_BYTE *)sub_1E5DD044AC0(v17, v16);
  }
  return result;
}

