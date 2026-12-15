// RVA 0x4506f0  size 641 B  kind function
// class -
// symbol sub_1E5DD0506F0  category unclassified
// body is Hex-Rays output, unmodified: 004506f0.c
// RVA 0x4506F0  EA 0x1E5DD0506F0  size 641
// name sub_1E5DD0506F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0506F0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ecx
  char v6; // al
  __int64 result; // rax
  int v8; // eax
  const char *v9; // rdx
  unsigned int v10; // ebx
  char v11; // al
  unsigned __int16 v12; // dx
  unsigned __int8 *v13; // rdx
  unsigned __int8 v14; // cl
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int16 v16; // [rsp+28h] [rbp-28h]
  unsigned __int8 v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 v18; // [rsp+31h] [rbp-1Fh]
  unsigned __int8 v19; // [rsp+32h] [rbp-1Eh]
  unsigned __int8 v20; // [rsp+33h] [rbp-1Dh]
  unsigned __int8 v21; // [rsp+34h] [rbp-1Ch]
  unsigned __int8 v22; // [rsp+35h] [rbp-1Bh]

  v5 = *(_DWORD *)(a1 + 356);
  if ( (v5 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v5 & 4) != 0 || (v6 = *(_BYTE *)(a1 + 647), v6 == 3) && (v5 & 2) == 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    return sub_1E5DD044AC0(a1, (__int64)"out of place");
  }
  if ( a2 && (*(_BYTE *)(a2 + 8) & 0x20) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    return sub_1E5DD044AC0(a1, (__int64)"duplicate");
  }
  if ( v6 == 3 )
    v8 = 1;
  else
    v8 = 2 * (v6 & 2 | 1);
  if ( a3 != v8 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    v9 = "invalid";
    return sub_1E5DD044AC0(a1, (__int64)v9);
  }
  v10 = v8;
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0((unsigned int *)a1, (__int64)&v17, v10);
  result = sub_1E5DD04F980((unsigned int *)a1, 0);
  if ( !(_DWORD)result )
  {
    v11 = *(_BYTE *)(a1 + 647);
    if ( v11 == 3 )
    {
      LOBYTE(v15) = v17;
      if ( a2 && (v12 = *(_WORD *)(a2 + 32)) != 0 )
      {
        if ( v17 >= v12 )
        {
          v9 = "invalid index";
          return sub_1E5DD044AC0(a1, (__int64)v9);
        }
        v13 = (unsigned __int8 *)(*(_QWORD *)(a1 + 624) + 3LL * v17);
        WORD1(v15) = *v13;
        WORD2(v15) = v13[1];
        HIWORD(v15) = v13[2];
      }
      else
      {
        HIDWORD(v15) = 0;
        WORD1(v15) = 0;
      }
    }
    else
    {
      v14 = *(_BYTE *)(a1 + 648);
      if ( (v11 & 2) == 0 )
      {
        if ( v14 > 8u || !v17 && v18 < (unsigned int)(1 << v14) )
        {
          LOBYTE(v15) = 0;
          v16 = v18 + (v17 << 8);
          HIWORD(v15) = v16;
          WORD2(v15) = v16;
          WORD1(v15) = v16;
          return sub_1E5DD04E380(a1, a2, &v15);
        }
        v9 = "invalid gray level";
        return sub_1E5DD044AC0(a1, (__int64)v9);
      }
      if ( v14 <= 8u && (v17 || v19 || v21) )
      {
        v9 = "invalid color";
        return sub_1E5DD044AC0(a1, (__int64)v9);
      }
      LOBYTE(v15) = 0;
      WORD1(v15) = v18 + (v17 << 8);
      WORD2(v15) = v20 + (v19 << 8);
      HIWORD(v15) = v22 + (v21 << 8);
    }
    v16 = 0;
    return sub_1E5DD04E380(a1, a2, &v15);
  }
  return result;
}

