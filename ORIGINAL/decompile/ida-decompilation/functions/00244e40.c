// RVA 0x244E40  EA 0x1E5DCE44E40  size 512
// name sub_1E5DCE44E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE44E40(__int64 a1, LCID a2, const CHAR *a3, const CHAR *a4)
{
  int v8; // r15d
  int v9; // ebp
  int cchDest; // ebp
  CHAR *lpDestStr; // rax
  int v12; // eax
  __int64 v13; // rcx
  LPSTR v14; // rcx
  LPSTR *v15; // rax
  LPSTR v16; // r8
  __int64 v17; // rdx
  LPSTR *v18; // rax
  LPSTR v20[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-30h]

  v8 = (_DWORD)a4 - (_DWORD)a3;
  v9 = LCMapStringA(a2, 0x400u, a3, (_DWORD)a4 - (_DWORD)a3, nullptr, 0);
  if ( v9 )
  {
    cchDest = v9 + 1;
    sub_1E5DCC16EF0((__int64)v20, cchDest, 0);
    lpDestStr = (CHAR *)v20;
    if ( *((_QWORD *)&v21 + 1) > 0xFu )
      lpDestStr = v20[0];
    v12 = LCMapStringA(a2, 0x400u, a3, v8, lpDestStr, cchDest);
    v13 = v21;
    if ( v12 <= (int)v21 )
    {
      for ( ; (_QWORD)v21; v13 = v21 )
      {
        v15 = v20;
        v16 = v20[0];
        if ( *((_QWORD *)&v21 + 1) > 0xFu )
          v15 = (LPSTR *)v20[0];
        if ( *((_BYTE *)v15 + v13 - 1) )
          break;
        v17 = v13 - 1;
        if ( !v13 )
          goto LABEL_26;
        *(_QWORD *)&v21 = v13 - 1;
        v18 = v20;
        if ( *((_QWORD *)&v21 + 1) > 0xFu )
          v18 = (LPSTR *)v20[0];
        *((_BYTE *)v18 + v17) = 0;
      }
      *(_OWORD *)a1 = *(_OWORD *)v20;
      *(_OWORD *)(a1 + 16) = v21;
    }
    else
    {
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 24) = 0;
      if ( a3 == a4 )
      {
        *(_QWORD *)(a1 + 24) = 15;
        *(_BYTE *)a1 = 0;
      }
      else
      {
        sub_1E5DCC0CA90((__int64 *)a1, (__int64)a3, a4 - a3);
      }
      if ( *((_QWORD *)&v21 + 1) > 0xFu )
      {
        v14 = v20[0];
        if ( (unsigned __int64)(*((_QWORD *)&v21 + 1) + 1LL) >= 0x1000 )
        {
          v14 = *((LPSTR *)v20[0] - 1);
          if ( (unsigned __int64)(v20[0] - v14 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_26:
            sub_1E5DCC20E30(v13, v17, v16);
          }
        }
        sub_1E5DD09C290(v14);
      }
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    if ( a3 == a4 )
    {
      *(_QWORD *)(a1 + 24) = 15;
      *(_BYTE *)a1 = 0;
    }
    else
    {
      sub_1E5DCC0CA90((__int64 *)a1, (__int64)a3, a4 - a3);
    }
  }
  return a1;
}

