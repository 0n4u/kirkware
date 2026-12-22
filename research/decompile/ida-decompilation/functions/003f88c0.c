// RVA 0x3F88C0  EA 0x1E5DCFF88C0  size 956
// name sub_1E5DCFF88C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF88C0(LPVOID *a1, const CHAR *a2)
{
  __int64 v4; // rax
  __int64 v6; // r15
  _BYTE *v7; // rax
  char v8; // cl
  char v9; // dl
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int16 v13; // si
  __int16 v14; // r14
  int v15; // ebx
  int v16; // eax
  __int64 v17; // rax
  _BYTE *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-98h]
  _QWORD v24[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v26[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v27[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v28[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v29[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v30[272]; // [rsp+E0h] [rbp-20h] BYREF

  off_1E5DD2F6DA0(*a1);
  v4 = off_1E5DD2F6DB0(a2);
  *a1 = (LPVOID)v4;
  if ( !v4 )
    return 27;
  v6 = sub_1E5DCFE7E80(a2, "rt");
  if ( v6 )
  {
    sub_1E5DCFE85A0(v28, 4095);
    while ( (unsigned int)sub_1E5DD014B80(v28, v6) )
    {
      v7 = (_BYTE *)sub_1E5DCC0EAB0((__int64)v28);
      v8 = *v7;
      if ( *v7 )
      {
        v9 = *v7;
        do
        {
          if ( v9 != 32 )
          {
            v8 = v9;
            if ( v9 != 9 )
              break;
          }
          v8 = *++v7;
          v9 = v8;
        }
        while ( v8 );
      }
      if ( v8 != 35 )
      {
        v18 = v7;
        if ( !(unsigned int)sub_1E5DD036810(&v18, v25, 10)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD036810(&v18, v27, 2048)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD036640(&v18, &v20, 0xFFFF)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD036810(&v18, v24, 10)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD036810(&v18, v26, 2048)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD036640(&v18, &v19, 0xFFFF)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD0366F0(&v18, &v22, 256)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD036640(&v18, &v21, 1)
          && !(unsigned int)sub_1E5DD036780(&v18)
          && !(unsigned int)sub_1E5DD036640(&v18, v29, 0)
          && !(unsigned int)sub_1E5DD036620(&v18) )
        {
          v10 = v23;
          sub_1E5DD16B4D0(v30, v22, v23);
          if ( v10 >= 0x101 )
            sub_1E5DD09CAD8(v11);
          v30[v10] = 0;
          v12 = sub_1E5DD014C90(v30);
          v13 = v19;
          v14 = v20;
          v15 = sub_1E5DD0049C0(v24[0], v24[1]);
          v16 = sub_1E5DD0049C0(v25[0], v25[1]);
          if ( v16 && v15 )
          {
            v17 = sub_1E5DCFF86C0(
                    v27[0],
                    (unsigned __int64)v27[1],
                    v26[0],
                    (unsigned __int64)v26[1],
                    v16,
                    v15,
                    v14,
                    v13);
            if ( v17 )
            {
              *(_QWORD *)(v17 + 32) = v12;
              *(_DWORD *)(v17 + 44) = 0;
              *(_BYTE *)(v17 + 40) = v21 != 0;
              sub_1E5DCFFDB20(a1 + 1, v17, v17 + 48);
            }
          }
        }
      }
    }
    sub_1E5DCFE8570((__int64)v28);
    sub_1E5DD0CBCA8(v6);
  }
  return 0;
}

