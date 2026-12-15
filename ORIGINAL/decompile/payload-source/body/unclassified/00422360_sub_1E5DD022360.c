// RVA 0x422360  size 839 B  kind function
// class -
// symbol sub_1E5DD022360  category unclassified
// body is Hex-Rays output, unmodified: 00422360.c
// RVA 0x422360  EA 0x1E5DD022360  size 839
// name sub_1E5DD022360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD022360(__int64 a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // esi
  __int64 v4; // rdi
  char *v6; // r8
  unsigned __int64 v7; // rax
  int v8; // ecx
  int v9; // r9d
  int v10; // r14d
  int v11; // r10d
  int v12; // edx
  int v13; // r11d
  int v14; // r8d
  __int64 v15; // rcx
  __int64 result; // rax
  int v17; // r8d
  int v18; // eax
  char v19; // di
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  _DWORD v23[6]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-C0h]
  _BYTE v25[128]; // [rsp+80h] [rbp-A8h] BYREF

  v2 = *(_QWORD *)(a1 + 456);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 24);
  if ( a2 == 213 )
  {
    v6 = (char *)sub_1E5DCC0EAB0(v4 + 1784);
    v7 = -1;
    do
      ++v7;
    while ( v6[v7 + 4] );
    if ( v7 >= 0xE )
    {
      v8 = v6[6] + 10 * (v6[5] + 10 * v6[4]);
      v9 = v6[7] + 2 * (v8 + 4 * (v8 - 6666));
      v10 = v6[9] + 2 * (v6[8] + 4 * (v6[8] - 66));
      v11 = v6[11] + 2 * (v6[10] + 4 * (v6[10] - 66));
      v12 = v6[13] + 2 * (5 * v6[12] - 264);
      v13 = v6[15] + 2 * (5 * v6[14] - 264);
      v14 = v6[17] + 2 * (5 * v6[16] - 264);
      if ( v10 <= 12 && v11 <= 31 && v12 <= 23 && v13 <= 59 && v14 <= 60 )
      {
        sub_1E5DCFE9AA0(v23, 24, "%04d%02d%02d %02d:%02d:%02d GMT", v9, v10, v11, v12, v13, v14);
        *(_QWORD *)(a1 + 5000) = sub_1E5DD014C90((__int64)v23);
      }
    }
    if ( *(_BYTE *)(a1 + 490) )
    {
      if ( *(_QWORD *)(v4 + 1872) )
      {
        if ( *(_BYTE *)(a1 + 2628) )
        {
          v15 = *(_QWORD *)(a1 + 5000);
          if ( v15 >= 0 )
          {
            result = sub_1E5DD014CE0(v15, (__int64)v23);
            if ( (_DWORD)result )
              return result;
            v17 = v24 - 1;
            if ( !(_DWORD)v24 )
              v17 = 6;
            v18 = sub_1E5DCFE9AA0(
                    v25,
                    128,
                    "Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
                    (const char *)*(&off_1E5DD1B6E00 + v17),
                    v23[3],
                    (const char *)*(&off_1E5DD1B6E40 + v23[4]),
                    v23[5] + 1900,
                    v23[2],
                    v23[1],
                    v23[0]);
            v19 = *(_BYTE *)(a1 + 2645);
            *(_BYTE *)(a1 + 2645) = 1;
            result = sub_1E5DCFE71B0(a1, 4u, (__int64)v25, v18);
            *(_BYTE *)(a1 + 2645) = v19;
            v3 = result;
            if ( (_DWORD)result )
              return result;
          }
        }
      }
    }
  }
  else if ( a2 == 550 )
  {
    sub_1E5DCFE9190(a1, "MDTM failed: file does not exist or permission problem, continuing");
  }
  else
  {
    sub_1E5DCFE9190(a1, "unsupported MDTM reply format");
  }
  v20 = *(unsigned __int8 *)(a1 + 2614);
  if ( (_BYTE)v20 )
  {
    v21 = *(_QWORD *)(a1 + 5000);
    if ( v21 <= 0 || (v22 = *(_QWORD *)(a1 + 1304), v22 <= 0) )
    {
      sub_1E5DCFE9190(a1, "Skipping time comparison");
    }
    else if ( v20 == 2 )
    {
      if ( v21 > v22 )
      {
        sub_1E5DCFE9190(a1, "The requested document is not old enough");
LABEL_30:
        *(_DWORD *)(v2 + 16) = 2;
        *(_BYTE *)(a1 + 5212) = 1;
        sub_1E5DD0211D0(a1, 0);
        return 0;
      }
    }
    else if ( v21 <= v22 )
    {
      sub_1E5DCFE9190(a1, "The requested document is not new enough");
      goto LABEL_30;
    }
  }
  if ( !v3 )
    return (unsigned int)sub_1E5DD0234E0(a1);
  return v3;
}

