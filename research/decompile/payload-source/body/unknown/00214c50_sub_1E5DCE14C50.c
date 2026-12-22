// RVA 0x214c50  size 525 B  kind function
// class -
// symbol sub_1E5DCE14C50  category unknown
// body is Hex-Rays output, unmodified: 00214c50.c
// RVA 0x214C50  EA 0x1E5DCE14C50  size 525
// name sub_1E5DCE14C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE14C50(
        __int64 a1,
        _DWORD *a2,
        int a3,
        unsigned int (__fastcall *a4)(__int64 *),
        __int64 a5,
        int a6)
{
  unsigned __int64 v6; // r10
  char v8; // r11
  char v9; // al
  unsigned int v10; // ecx
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  int v19; // [rsp+28h] [rbp-40h]
  int v20; // [rsp+2Ch] [rbp-3Ch]
  __int64 v21; // [rsp+30h] [rbp-38h]
  unsigned __int16 v22; // [rsp+38h] [rbp-30h]
  __int64 v23; // [rsp+3Ah] [rbp-2Eh]
  __int64 v24; // [rsp+42h] [rbp-26h]
  __int64 v25; // [rsp+4Ah] [rbp-1Eh]
  __int64 v26; // [rsp+52h] [rbp-16h]
  int v27; // [rsp+5Ah] [rbp-Eh]
  __int16 v28; // [rsp+5Eh] [rbp-Ah]

  v6 = (unsigned int)*a2;
  v8 = 1;
  if ( (unsigned int)v6 >= 0x20 )
    goto LABEL_9;
  if ( (_DWORD)v6 == 10 && (a3 & 0x4000000) != 0 )
  {
    v9 = 1;
    goto LABEL_7;
  }
  v9 = 0;
  if ( (_DWORD)v6 != 9 || (a3 & 0x400) == 0 )
  {
LABEL_7:
    if ( !v9 )
      return 0;
  }
  v8 = 0;
LABEL_9:
  if ( (a6 == 4 || (_DWORD)v6 != 127 && (unsigned int)(v6 - 57344) > 0x18FF) && (unsigned int)v6 <= 0xFFFF )
  {
    if ( v8 && (a3 & 0x2000F) != 0 )
    {
      v10 = *(unsigned __int16 *)(a1 + 200);
      if ( (a3 & 0x20001) != 0 && (((_DWORD)v6 - 44) & 0xFFFFFFFD) == 0 )
        v6 = v10;
      if ( (a3 & 0x20003) != 0 && (unsigned int)(v6 - 65281) <= 0x5D )
        v6 = (unsigned int)(v6 - 65248);
      if ( (a3 & 1) != 0 && (unsigned int)(v6 - 48) > 9 && (_DWORD)v6 != v10 )
      {
        if ( (unsigned int)v6 > 0x2F )
          return 0;
        v11 = 0xAC0000000000LL;
        if ( !_bittest64(&v11, v6) )
          return 0;
      }
      if ( (a3 & 0x20000) != 0 && (unsigned int)(v6 - 48) > 9 && (_DWORD)v6 != v10 )
      {
        v12 = (unsigned int)(v6 - 42);
        if ( (unsigned int)v12 > 0x3B )
          return 0;
        v13 = 0x80000000800002BLL;
        if ( !_bittest64(&v13, v12) )
          return 0;
      }
      if ( (a3 & 2) != 0 )
      {
        v14 = (unsigned int)(v6 - 48);
        if ( (unsigned int)v14 > 0x36 )
          return 0;
        v15 = 0x7E0000007E03FFLL;
        if ( !_bittest64(&v15, v14) )
          return 0;
      }
      if ( (a3 & 4) != 0 && (unsigned int)(v6 - 97) <= 0x19 )
        LODWORD(v6) = v6 - 32;
      if ( (a3 & 8) != 0 && ((_DWORD)v6 == 32 || (_DWORD)v6 == 9 || (_DWORD)v6 == 12288) )
        return 0;
      *a2 = v6;
    }
    if ( (a3 & 0x200) == 0 )
      return 1;
    v19 = 512;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v18 = qword_1E5DD3EA8C8;
    v21 = a5;
    v22 = v6;
    v20 = a3;
    if ( !a4(&v18) )
    {
      v16 = v22 == 0;
      *a2 = v22;
      return !v16;
    }
  }
  return 0;
}

