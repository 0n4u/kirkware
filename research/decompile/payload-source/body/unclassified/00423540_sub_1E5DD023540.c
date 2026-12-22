// RVA 0x423540  size 441 B  kind function
// class -
// symbol sub_1E5DD023540  category unclassified
// body is Hex-Rays output, unmodified: 00423540.c
// RVA 0x423540  EA 0x1E5DD023540  size 441
// name sub_1E5DD023540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD023540(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbp
  _BYTE *v4; // rdi
  char v5; // si
  int v8; // eax
  __int64 v9; // rbp
  unsigned __int8 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  const char *v14; // rdx
  const char *v15; // r8
  _BYTE *v16; // r9
  char *v17; // rsi
  unsigned __int8 v18; // r8
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v4 = nullptr;
  v5 = a3;
  if ( (unsigned int)(a2 - 200) >= 0x64 )
  {
    sub_1E5DCFE90A0(a1, "Couldn't set desired mode");
    return 17;
  }
  if ( a2 != 200 )
    sub_1E5DCFE9190(a1, "Got a %03d response code instead of the assumed 200", a2);
  switch ( v5 )
  {
    case 19:
      v8 = sub_1E5DD023260(a1, v3, a3);
LABEL_30:
      LODWORD(v4) = v8;
      return (unsigned int)v4;
    case 20:
      v9 = *(_QWORD *)(a1 + 24);
      if ( *(_BYTE *)(a1 + 1756) == 2 )
      {
        v10 = **(unsigned __int8 ***)(a1 + 456);
        if ( v10 )
        {
          lpMem = nullptr;
          v8 = sub_1E5DCFE5F00(v10, 0, &lpMem, nullptr, 3);
          if ( v8 )
            goto LABEL_30;
          v11 = sub_1E5DD0BE0F0(lpMem, 47);
          if ( v11 )
          {
            v4 = lpMem;
            v12 = 1;
            v13 = v11 - (_QWORD)lpMem;
            if ( v13 )
              v12 = v13;
            *((_BYTE *)lpMem + v12) = 0;
          }
          else
          {
            off_1E5DD2F6DA0(lpMem);
          }
        }
      }
      v14 = *(const char **)(a1 + 2016);
      if ( !v14 )
      {
        v14 = "LIST";
        if ( *(_BYTE *)(a1 + 4965) )
          v14 = "NLST";
      }
      v15 = byte_1E5DD243C45;
      v16 = byte_1E5DD243C45;
      if ( v4 )
      {
        v16 = v4;
        v15 = " ";
      }
      v17 = (char *)sub_1E5DCFE99D0((__int64)"%s%s%s", v14, v15, v16);
      off_1E5DD2F6DA0(v4);
      if ( v17 )
      {
        LODWORD(v4) = sub_1E5DD03E590(a1, v9 + 1688, "%s", v17);
        off_1E5DD2F6DA0(v17);
        if ( !(_DWORD)v4 )
          sub_1E5DD0211D0(a1, 0x1Fu);
      }
      else
      {
        LODWORD(v4) = 27;
      }
      return (unsigned int)v4;
    case 21:
      v18 = 13;
LABEL_29:
      v8 = sub_1E5DD022DA0(a1, 1, v18);
      goto LABEL_30;
    case 22:
      v18 = 14;
      goto LABEL_29;
  }
  return (unsigned int)v4;
}

