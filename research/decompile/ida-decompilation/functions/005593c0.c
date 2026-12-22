// RVA 0x5593C0  EA 0x1E5DD1593C0  size 740
// name sub_1E5DD1593C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1593C0(__int64 *a1, unsigned int a2, __int64 a3, unsigned int a4, const char *a5, __int64 a6)
{
  __int64 v6; // r13
  const char *v8; // rcx
  int v9; // r12d
  char v13; // al
  char *v14; // rcx
  char *i; // rdi
  unsigned __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rdi
  _OWORD *v19; // rbx
  int v20; // eax
  _OWORD v21[4]; // [rsp+40h] [rbp-8B8h] BYREF
  __int64 v22; // [rsp+80h] [rbp-878h]
  _BYTE v23[16]; // [rsp+90h] [rbp-868h] BYREF
  _BYTE v24[512]; // [rsp+A0h] [rbp-858h] BYREF
  _BYTE v25[512]; // [rsp+2A0h] [rbp-658h] BYREF
  _BYTE v26[1024]; // [rsp+4A0h] [rbp-458h] BYREF

  v6 = a6;
  v8 = a5;
  v9 = 0;
  if ( a1 && *a1 && *(_QWORD *)(*a1 + 40) && a6 && (int)a2 <= dword_1E5DD3E8F10 )
  {
    do
    {
      sub_1E5DCC2B4F0(v25, 512, "%s #%d:\n", v8, ++v9);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(*a1 + 40))(
        *(_QWORD *)(*a1 + 48),
        a2,
        a3,
        a4,
        v25);
      sub_1E5DD15F620(v26, 1023, byte_1E5DD243C45, v6);
      v13 = v26[0];
      v14 = v26;
      for ( i = v26; *i; v13 = *i )
      {
        if ( v13 == 10 )
        {
          v16 = i - v14 + 1;
          if ( v16 > 0x1FF )
            v16 = 511;
          sub_1E5DD16B4D0(v24, v14, v16);
          v17 = *a1;
          v24[v16] = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(v17 + 40))(
            *(_QWORD *)(v17 + 48),
            a2,
            a3,
            a4,
            v24);
          v14 = ++i;
        }
        else
        {
          ++i;
        }
      }
      memset(v21, 0, sizeof(v21));
      v22 = 0;
      if ( (unsigned int)sub_1E5DD0FEAC0(v6 + 360) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, const char *))(*a1 + 40))(
          *(_QWORD *)(*a1 + 48),
          a2,
          a3,
          a4,
          "invalid PK context\n");
      }
      else
      {
        v18 = 0;
        v19 = v21;
        do
        {
          if ( !*(_DWORD *)v19 )
            break;
          sub_1E5DCC2B4F0(v23, 16, "%s%s", "crt->", *((const char **)v19 + 1));
          v20 = *(_DWORD *)v19;
          v23[15] = 0;
          if ( v20 == 1 )
          {
            sub_1E5DD1597B0((_DWORD)a1, a2, a3, a4, (__int64)v23, *((_QWORD *)v19 + 2));
          }
          else if ( v20 == 2 )
          {
            sub_1E5DD1596B0((_DWORD)a1, a2, a3, a4, (__int64)v23, *((_QWORD *)v19 + 2));
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, const char *))(*a1 + 40))(
              *(_QWORD *)(*a1 + 48),
              a2,
              a3,
              a4,
              "should not happen\n");
          }
          ++v18;
          v19 = (_OWORD *)((char *)v19 + 24);
        }
        while ( v18 < 3 );
      }
      v6 = *(_QWORD *)(v6 + 736);
      v8 = a5;
    }
    while ( v6 );
  }
}

