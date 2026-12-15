// RVA 0x423310  size 456 B  kind function
// class -
// symbol sub_1E5DD023310  category unclassified
// body is Hex-Rays output, unmodified: 00423310.c
// RVA 0x423310  EA 0x1E5DD023310  size 456
// name sub_1E5DD023310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD023310(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int8 *v9; // rbx
  __int64 v10; // rcx
  unsigned __int8 *v11; // rcx
  char i; // al
  __int64 v13; // rdx
  int v14; // eax
  char v15; // bl
  __int64 result; // rax
  __int64 v17; // r8
  __int64 v19; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v20[128]; // [rsp+30h] [rbp-98h] BYREF

  v19 = -1;
  v6 = 0;
  v7 = sub_1E5DCC0EAB0(*(_QWORD *)(a1 + 24) + 1784LL);
  if ( a2 == 213 )
  {
    v9 = (unsigned __int8 *)(v7 + 4);
    v10 = sub_1E5DD16BB50(v7 + 4, 13);
    if ( v10 )
    {
      v11 = (unsigned __int8 *)(v10 - ((*(_BYTE *)(v10 - 1) == 10) + 1LL));
      for ( i = *(v11 - 1); i >= 48; --v11 )
      {
        if ( (unsigned __int8)i > 0x39u )
          break;
        if ( v11 <= v9 )
          break;
        i = *(v11 - 2);
      }
    }
    else
    {
      v11 = v9;
    }
    sub_1E5DD014AA0(v11, nullptr, 10, &v19);
  }
  else if ( a2 == 550 )
  {
    if ( a3 != 25 )
    {
      sub_1E5DCFE90A0(a1, "The file does not exist");
      return 78;
    }
    goto LABEL_21;
  }
  switch ( a3 )
  {
    case 23:
      v13 = v19;
      if ( v19 != -1 )
      {
        v14 = sub_1E5DCFE9AA0(v20, 128, "Content-Length: %lld\r\n", v19);
        v15 = *(_BYTE *)(a1 + 2645);
        *(_BYTE *)(a1 + 2645) = 1;
        result = sub_1E5DCFE71B0(a1, 4u, (__int64)v20, v14);
        *(_BYTE *)(a1 + 2645) = v15;
        if ( (_DWORD)result )
          return result;
        v13 = v19;
      }
      sub_1E5DD0070B0(a1, v13);
      return (unsigned int)sub_1E5DD023040(a1, *(_QWORD *)(a1 + 24), v17);
    case 24:
      sub_1E5DD0070B0(a1, v19);
      return (unsigned int)sub_1E5DD0230B0((_QWORD *)a1, v19);
    case 25:
LABEL_21:
      LOBYTE(v8) = 1;
      *(_QWORD *)(a1 + 4392) = v19;
      return (unsigned int)sub_1E5DD023700(a1, v8);
  }
  return v6;
}

