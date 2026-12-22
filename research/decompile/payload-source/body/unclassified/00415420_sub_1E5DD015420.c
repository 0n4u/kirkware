// RVA 0x415420  size 258 B  kind function
// class -
// symbol sub_1E5DD015420  category unclassified
// body is Hex-Rays output, unmodified: 00415420.c
// RVA 0x415420  EA 0x1E5DD015420  size 258
// name sub_1E5DD015420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015420(LPCCH lpMultiByteStr, LPCCH a2)
{
  __int128 v4; // xmm6
  WCHAR *v5; // rsi
  WCHAR *v6; // rbx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_OWORD *)sub_1E5DD010AE0((__int64)&v9);
  v5 = sub_1E5DCFE7D20(lpMultiByteStr);
  v6 = sub_1E5DCFE7D20(a2);
  if ( MoveFileExW(v5, v6, 1u) )
  {
LABEL_4:
    if ( v5 )
      sub_1E5DD0C58E0(v5);
    if ( v6 )
      sub_1E5DD0C58E0(v6);
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v8 = v4;
      v9 = *(_OWORD *)sub_1E5DD010AE0((__int64)v10);
      if ( (unsigned __int64)sub_1E5DD010B70((__int64)&v9, (__int64)&v8) > 0x3E8 )
        break;
      Sleep(1u);
      if ( MoveFileExW(v5, v6, 1u) )
        goto LABEL_4;
    }
    if ( v5 )
      sub_1E5DD0C58E0(v5);
    if ( v6 )
      sub_1E5DD0C58E0(v6);
    return 1;
  }
}

