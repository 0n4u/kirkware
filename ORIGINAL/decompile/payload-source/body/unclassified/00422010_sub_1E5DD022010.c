// RVA 0x422010  size 572 B  kind function
// class -
// symbol sub_1E5DD022010  category unclassified
// body is Hex-Rays output, unmodified: 00422010.c
// RVA 0x422010  EA 0x1E5DD022010  size 572
// name sub_1E5DD022010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD022010(__int64 a1, int a2, char a3)
{
  __int64 v3; // rax
  __int64 v5; // rbp
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  _BYTE *v11; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  char v15; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 456);
  v5 = *(_QWORD *)(a1 + 24);
  if ( a2 != 150 && a2 != 125 )
  {
    if ( a3 == 31 && a2 == 450 )
    {
      *(_DWORD *)(v3 + 16) = 2;
      sub_1E5DD0211D0(a1, 0);
      return 0;
    }
    else
    {
      sub_1E5DCFE90A0(a1, "RETR response: %03d", a2);
      if ( a3 != 32 )
        return 19;
      result = 78;
      if ( a2 != 550 )
        return 19;
    }
    return result;
  }
  v14 = -1;
  if ( a3 == 31 || *(_BYTE *)(a1 + 4964) || *(_BYTE *)(a1 + 2654) || *(__int64 *)(v3 + 24) >= 1 )
  {
    if ( *(__int64 *)(v3 + 24) > -1 )
      v14 = *(_QWORD *)(v3 + 24);
  }
  else
  {
    v9 = sub_1E5DCC0EAB0(v5 + 1784);
    v10 = sub_1E5DD0BDE40(v9, " bytes");
    if ( v10 )
    {
      v11 = (_BYTE *)(v10 - 1);
      v12 = (_DWORD)v11 - v9 - 1;
      if ( (_DWORD)v11 - (_DWORD)v9 != 1 )
      {
        do
        {
          if ( *v11 == 40 )
            break;
          if ( (unsigned __int8)(*v11 - 48) > 9u )
            goto LABEL_22;
          --v11;
          --v12;
        }
        while ( v12 );
      }
      if ( v11 )
        sub_1E5DD014AA0(v11 + 1, nullptr, 10, &v14);
    }
  }
LABEL_22:
  v13 = *(_QWORD *)(a1 + 264);
  if ( v14 <= v13 || v13 <= 0 )
  {
    if ( a3 != 31 && *(_BYTE *)(a1 + 4964) )
    {
      v14 = -1;
      sub_1E5DCFE9190(a1, "Maxdownload = %lld", v13);
      goto LABEL_26;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 256) = v13;
    v14 = v13;
  }
  sub_1E5DCFE9190(a1, "Maxdownload = %lld", v13);
  if ( a3 != 31 )
LABEL_26:
    sub_1E5DCFE9190(a1, "Getting file with size: %lld", v14);
  *(_QWORD *)(v5 + 1912) = v14;
  *(_BYTE *)(v5 + 1959) = a3;
  if ( *(_BYTE *)(a1 + 2633) )
  {
    result = sub_1E5DD0025D0(a1, 1, 0, &v15);
    if ( (_DWORD)result )
      return result;
    if ( !v15 )
    {
      sub_1E5DCFE9190(a1, "Data conn was not available immediately");
      sub_1E5DD0211D0(a1, 0);
      *(_BYTE *)(v5 + 1967) = 1;
      return sub_1E5DD0212F0(a1);
    }
    *(_BYTE *)(v5 + 1967) = 0;
  }
  return sub_1E5DD0210D0(a1);
}

