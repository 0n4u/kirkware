// RVA 0x1BCE60  EA 0x1E5DCDBCE60  size 602
// name sub_1E5DCDBCE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCDBCE60()
{
  __int64 v0; // rax
  unsigned int v1; // eax
  __int64 v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rbp
  LPVOID *v7; // rcx
  char *v8; // rdi
  bool v9; // si
  char *v10; // rax
  float *v11; // rax
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+48h] [rbp-40h]
  float v18[4]; // [rsp+50h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+60h] [rbp-28h] BYREF
  __int128 v20; // [rsp+70h] [rbp-18h]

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
            v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 2832LL))(v0);
            *(_OWORD *)lpMem = 0;
            v4 = -1;
            v20 = 0;
            do
              ++v4;
            while ( *(_BYTE *)(v3 + v4) );
            LOBYTE(v0) = sub_1E5DCC0CA90((__int64 *)lpMem, v3, v4);
            v6 = *((_QWORD *)&v20 + 1);
            v7 = lpMem;
            v8 = (char *)lpMem[0];
            if ( *((_QWORD *)&v20 + 1) > 0xFu )
              v7 = (LPVOID *)lpMem[0];
            if ( (_QWORD)v20 == 15 )
            {
              LODWORD(v0) = sub_1E5DD16BBF0(v7, "weapon_crossbow", 15, v5);
              v9 = (_DWORD)v0 == 0;
            }
            else
            {
              v9 = 0;
            }
            if ( v6 > 0xF )
            {
              v10 = v8;
              if ( v6 + 1 >= 0x1000 )
              {
                v8 = *((char **)v8 - 1);
                if ( (unsigned __int64)(v10 - v8 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCDBD0B9LL);
                }
              }
              LOBYTE(v0) = sub_1E5DD09C290(v8);
            }
            if ( v9 )
            {
              v16 = qword_1E5DD3D4A74;
              v17 = dword_1E5DD3D4A7C;
              if ( !(_BYTE)word_1E5DD3D4A80 && !byte_1E5DD3D4A9F
                || (v16 = qword_1E5DD3D4A68, v17 = dword_1E5DD3D4A70, !byte_1E5DD3D4A9F) && !(_BYTE)word_1E5DD3D4A80 )
              {
                (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(
                  qword_1E5DD3EA8A8,
                  &v16);
              }
              v11 = sub_1E5DCC07470(v2, v18);
              LOBYTE(v0) = sub_1E5DCDBC7B0(v12, (__int64)v11, (__int64)&v16, v2, v14, v15, 5.0);
              byte_1E5DD76BD29 = v0;
            }
          }
        }
      }
    }
  }
  return v0;
}

