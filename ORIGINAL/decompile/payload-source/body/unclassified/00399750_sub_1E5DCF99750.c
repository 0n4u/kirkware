// RVA 0x399750  size 368 B  kind function
// class -
// symbol sub_1E5DCF99750  category unclassified
// body is Hex-Rays output, unmodified: 00399750.c
// RVA 0x399750  EA 0x1E5DCF99750  size 368
// name sub_1E5DCF99750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF99750(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v5; // r15d
  __int64 result; // rax
  _BYTE *v7; // rdi
  __int64 *v8; // rsi
  unsigned int v9; // ebx
  void *v10; // rbp
  unsigned int v11; // [rsp+20h] [rbp-A8h] BYREF
  int v12[3]; // [rsp+24h] [rbp-A4h] BYREF
  _BYTE v13[96]; // [rsp+30h] [rbp-98h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  v5 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, int *, _DWORD))(a2 + 120))(a2, v13, 4, v12, 0);
  if ( v12[0] < 0 )
  {
    *(_DWORD *)(a2 + 24) = 162;
    return result;
  }
  if ( v12[0] && v12[0] <= 4 )
  {
    result = sub_1E5DCF9C790(a1, 0);
    v11 = result;
    if ( (_DWORD)result || v12[0] <= 0 )
    {
LABEL_16:
      *(_DWORD *)(a2 + 24) = result;
      return result;
    }
    v7 = v13;
    v8 = (__int64 *)(*(_QWORD *)(a1 + 736) + 8LL);
    while ( 1 )
    {
      result = *(_QWORD *)v7;
      if ( **(_BYTE **)v7 == 47 )
        *(_QWORD *)v7 = ++result;
      v9 = *((_DWORD *)v7 + 2) - result;
      if ( !v9 )
        break;
      if ( *v8 )
        sub_1E5DCF7CD10(v2, *v8);
      v10 = (void *)sub_1E5DCF7CD20(v2, v9 + 1, (int *)&v11);
      *v8 = (__int64)v10;
      result = v11;
      if ( v11 )
        goto LABEL_16;
      memmove(v10, *(const void **)v7, v9);
      ++v5;
      *((_BYTE *)v10 + v9) = 0;
      v7 += 24;
      ++v8;
      if ( v5 >= v12[0] )
      {
        result = v11;
        goto LABEL_16;
      }
    }
  }
  *(_DWORD *)(a2 + 24) = 3;
  return result;
}

