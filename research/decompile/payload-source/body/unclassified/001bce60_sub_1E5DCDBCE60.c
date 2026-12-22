// RVA 0x1bce60  size 602 B  kind function
// class -
// symbol sub_1E5DCDBCE60  category unclassified
// body is Hex-Rays output, unmodified: 001bce60.c
// RVA 0x1BCE60  EA 0x1E5DCDBCE60  size 602
// name sub_1E5DCDBCE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCDBCE60()
{
  __int64 v0; // rax
  unsigned int v1; // eax
  __int64 v2; // rbx
  _BYTE *v3; // rax
  size_t v4; // r8
  unsigned __int64 v5; // rbp
  LPVOID *v6; // rcx
  char *v7; // rdi
  bool v8; // si
  char *v9; // rax
  float *v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-68h]
  int v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  float v17[4]; // [rsp+50h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+60h] [rbp-28h] BYREF
  __int128 v19; // [rsp+70h] [rbp-18h]

  LOBYTE(v0) = qword_1E5DD3D5F48;
  byte_1E5DD76BD29 = 0;
  if ( qword_1E5DD3D5F48 != qword_1E5DD3D5F50 )
    qword_1E5DD3D5F50 = qword_1E5DD3D5F48;
  if ( qword_1E5DD3EA8A8 )
  {
    LOBYTE(v0) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8);
    if ( (_BYTE)v0 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
      v0 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v1);
      v2 = v0;
      if ( v0 )
      {
        LOBYTE(v0) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 1048LL))(v0);
        if ( (_BYTE)v0 )
        {
          v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 2232LL))(v2);
          if ( v0 )
          {
            v3 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 2832LL))(v0);
            *(_OWORD *)lpMem = 0;
            v4 = -1;
            v19 = 0;
            do
              ++v4;
            while ( v3[v4] );
            LOBYTE(v0) = (unsigned __int8)std::string::string(lpMem, v3, v4);
            v5 = *((_QWORD *)&v19 + 1);
            v6 = lpMem;
            v7 = (char *)lpMem[0];
            if ( *((_QWORD *)&v19 + 1) > 0xFu )
              v6 = (LPVOID *)lpMem[0];
            if ( (_QWORD)v19 == 15 )
            {
              LODWORD(v0) = memcmp(v6, "weapon_crossbow", 0xFu);
              v8 = (_DWORD)v0 == 0;
            }
            else
            {
              v8 = 0;
            }
            if ( v5 > 0xF )
            {
              v9 = v7;
              if ( v5 + 1 >= 0x1000 )
              {
                v7 = *((char **)v7 - 1);
                if ( (unsigned __int64)(v9 - v7 - 8) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              LOBYTE(v0) = operator_delete(v7);
            }
            if ( v8 )
            {
              v15 = qword_1E5DD3D4A74;
              v16 = dword_1E5DD3D4A7C;
              if ( !(_BYTE)word_1E5DD3D4A80 && !byte_1E5DD3D4A9F
                || (v15 = qword_1E5DD3D4A68, v16 = dword_1E5DD3D4A70, !byte_1E5DD3D4A9F) && !(_BYTE)word_1E5DD3D4A80 )
              {
                (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(
                  qword_1E5DD3EA8A8,
                  &v15);
              }
              v10 = sub_1E5DCC07470(v2, v17);
              LOBYTE(v0) = sub_1E5DCDBC7B0(v11, (__int64)v10, (__int64)&v15, v2, v13, v14, 5.0);
              byte_1E5DD76BD29 = v0;
            }
          }
        }
      }
    }
  }
  return v0;
}

