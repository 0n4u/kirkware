// RVA 0x5593c0  size 740 B  kind function
// class -
// symbol sub_1E5DD1593C0  category unclassified
// body is Hex-Rays output, unmodified: 005593c0.c
// RVA 0x5593C0  EA 0x1E5DD1593C0  size 740
// name sub_1E5DD1593C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1593C0(__int64 *a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r13
  __int64 v8; // rcx
  int v9; // r12d
  char v13; // al
  char *v14; // rcx
  char *i; // rdi
  size_t v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rdi
  _OWORD *v19; // rbx
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-8D8h]
  _OWORD v22[4]; // [rsp+40h] [rbp-8B8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-878h]
  _BYTE v24[16]; // [rsp+90h] [rbp-868h] BYREF
  _BYTE v25[512]; // [rsp+A0h] [rbp-858h] BYREF
  _BYTE v26[512]; // [rsp+2A0h] [rbp-658h] BYREF
  _BYTE v27[1024]; // [rsp+4A0h] [rbp-458h] BYREF

  v6 = a6;
  v8 = a5;
  v9 = 0;
  if ( a1 && *a1 && *(_QWORD *)(*a1 + 40) && a6 && (int)a2 <= dword_1E5DD3E8F10 )
  {
    do
    {
      LODWORD(v21) = ++v9;
      sub_1E5DCC2B4F0((int)v26, 512, (int)"%s #%d:\n", v8, v21);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(*a1 + 40))(
        *(_QWORD *)(*a1 + 48),
        a2,
        a3,
        a4,
        v26);
      sub_1E5DD15F620(v27, 1023, byte_1E5DD243C45, v6);
      v13 = v27[0];
      v14 = v27;
      for ( i = v27; *i; v13 = *i )
      {
        if ( v13 == 10 )
        {
          v16 = i - v14 + 1;
          if ( v16 > 0x1FF )
            v16 = 511;
          memmove(v25, v14, v16);
          v17 = *a1;
          v25[v16] = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _BYTE *))(v17 + 40))(
            *(_QWORD *)(v17 + 48),
            a2,
            a3,
            a4,
            v25);
          v14 = ++i;
        }
        else
        {
          ++i;
        }
      }
      memset(v22, 0, sizeof(v22));
      v23 = 0;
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
        v19 = v22;
        do
        {
          if ( !*(_DWORD *)v19 )
            break;
          sub_1E5DCC2B4F0((int)v24, 16, (int)"%s%s", "crt->", *((_QWORD *)v19 + 1));
          v20 = *(_DWORD *)v19;
          v24[15] = 0;
          if ( v20 == 1 )
          {
            sub_1E5DD1597B0((_DWORD)a1, a2, a3, a4, (__int64)v24, *((_QWORD *)v19 + 2));
          }
          else if ( v20 == 2 )
          {
            sub_1E5DD1596B0((_DWORD)a1, a2, a3, a4, (__int64)v24, *((_QWORD *)v19 + 2));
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

