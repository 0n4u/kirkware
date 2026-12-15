// RVA 0x244e40  size 512 B  kind function
// class -
// symbol sub_1E5DCE44E40  category unclassified
// body is Hex-Rays output, unmodified: 00244e40.c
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
  __int64 v16; // rdx
  LPSTR *v17; // rax
  LPSTR v19[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v20; // [rsp+48h] [rbp-30h]

  v8 = (_DWORD)a4 - (_DWORD)a3;
  v9 = LCMapStringA(a2, 0x400u, a3, (_DWORD)a4 - (_DWORD)a3, nullptr, 0);
  if ( v9 )
  {
    cchDest = v9 + 1;
    sub_1E5DCC16EF0(v19, cchDest, 0);
    lpDestStr = (CHAR *)v19;
    if ( *((_QWORD *)&v20 + 1) > 0xFu )
      lpDestStr = v19[0];
    v12 = LCMapStringA(a2, 0x400u, a3, v8, lpDestStr, cchDest);
    v13 = v20;
    if ( v12 <= (int)v20 )
    {
      for ( ; (_QWORD)v20; v13 = v20 )
      {
        v15 = v19;
        if ( *((_QWORD *)&v20 + 1) > 0xFu )
          v15 = (LPSTR *)v19[0];
        if ( *((_BYTE *)v15 + v13 - 1) )
          break;
        v16 = v13 - 1;
        if ( !v13 )
          sub_1E5DCC20E30(0, v16, v19[0]);
        *(_QWORD *)&v20 = v13 - 1;
        v17 = v19;
        if ( *((_QWORD *)&v20 + 1) > 0xFu )
          v17 = (LPSTR *)v19[0];
        *((_BYTE *)v17 + v16) = 0;
      }
      *(_OWORD *)a1 = *(_OWORD *)v19;
      *(_OWORD *)(a1 + 16) = v20;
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
        std::string::string((_QWORD *)a1, a3, a4 - a3);
      }
      if ( *((_QWORD *)&v20 + 1) > 0xFu )
      {
        v14 = v19[0];
        if ( (unsigned __int64)(*((_QWORD *)&v20 + 1) + 1LL) >= 0x1000 )
        {
          v14 = *((LPSTR *)v19[0] - 1);
          if ( (unsigned __int64)(v19[0] - v14 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v14);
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
      std::string::string((_QWORD *)a1, a3, a4 - a3);
    }
  }
  return a1;
}

