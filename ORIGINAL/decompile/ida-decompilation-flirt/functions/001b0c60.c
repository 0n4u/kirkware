// RVA 0x1B0C60  EA 0x1E5DCDB0C60  size 993
// name sub_1E5DCDB0C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB0C60(__int64 **a1, _QWORD *a2)
{
  unsigned int v4; // r14d
  int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  _QWORD *v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rcx
  _QWORD *v15; // rax
  int v16; // r9d
  char *v17; // rdx
  _QWORD *v18; // rax
  __int64 *v19; // rcx
  void *v20; // rdx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rbx
  unsigned int v25; // eax
  int v26; // edx
  int v27; // r9d
  __int64 v28; // rax
  char *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  _BYTE pExceptionObject[56]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v35[4]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v36[32]; // [rsp+88h] [rbp-60h] BYREF
  char v37[40]; // [rsp+A8h] [rbp-40h] BYREF

  v4 = 0;
  LOBYTE(v5) = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( a2[2] )
  {
    do
    {
      v10 = a2;
      v11 = a2[3];
      if ( v11 > 0xF )
        v10 = (_QWORD *)*a2;
      v12 = *((unsigned __int8 *)v10 + v9);
      v13 = byte_1E5DD26D2E0[v12];
      if ( (_BYTE)v5 )
        v4 = (v4 << 6) | v12 & 0x3F;
      else
        v4 = v12 & (0xFFu >> v13);
      v14 = v13 + 16LL * (unsigned __int8)v5;
      v5 = byte_1E5DD26D2E0[v14 + 256];
      if ( byte_1E5DD26D2E0[v14 + 256] )
      {
        if ( v5 == 1 )
        {
          v16 = *((_DWORD *)a1 + 160);
          if ( !v16 )
          {
            v24 = sub_1E5DCDB14E0(v37, (unsigned __int8)v12, v7);
            v25 = (unsigned int)sub_1E5DCC28FC0(v35, v9);
            v28 = sub_1E5DCDB1150((unsigned int)v36, v26, v25, v27, v24);
            sub_1E5DCC43CD0((__int64)pExceptionObject, 316, v28);
            throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
          }
          if ( (unsigned int)(v16 - 1) <= 1 )
          {
            if ( v8 )
              --v9;
            v6 = v7;
            if ( v16 == 1 )
            {
              v17 = (char *)a1 + 90;
              v17[v7] = -17;
              *((_BYTE *)a1 + v7 + 91) = -65;
              v17[v7 + 2] = -67;
              v6 = v7 + 3;
              if ( (unsigned __int64)(511 - (v7 + 2)) < 0xD )
              {
                (*(void (__fastcall **)(__int64 *, char *, __int64))(**a1 + 8))(*a1, v17, v7 + 3);
                v6 = 0;
              }
              v7 = v6;
            }
            v8 = 0;
            LOBYTE(v5) = 0;
          }
        }
        else
        {
          v15 = a2;
          if ( v11 > 0xF )
            v15 = (_QWORD *)*a2;
          *((_BYTE *)a1 + v6 + 90) = *((_BYTE *)v15 + v9);
          ++v6;
          ++v8;
        }
      }
      else
      {
        switch ( v4 )
        {
          case 8u:
            *(_WORD *)((char *)a1 + v6 + 90) = 25180;
            v6 += 2;
            break;
          case 9u:
            *(_WORD *)((char *)a1 + v6 + 90) = 29788;
            v6 += 2;
            break;
          case 0xAu:
            *(_WORD *)((char *)a1 + v6 + 90) = 28252;
            v6 += 2;
            break;
          case 0xCu:
            *(_WORD *)((char *)a1 + v6 + 90) = 26204;
            v6 += 2;
            break;
          case 0xDu:
            *(_WORD *)((char *)a1 + v6 + 90) = 29276;
            v6 += 2;
            break;
          case 0x22u:
            *(_WORD *)((char *)a1 + v6 + 90) = 8796;
            v6 += 2;
            break;
          case 0x5Cu:
            *(_WORD *)((char *)a1 + v6 + 90) = 23644;
            v6 += 2;
            break;
          default:
            if ( v4 <= 0x1F )
            {
              sub_1E5DCC2B4F0((char *)a1 + v6 + 90, 7u, "\\u%04x", (unsigned __int16)v4);
              v6 += 6;
            }
            else
            {
              v18 = a2;
              if ( v11 > 0xF )
                v18 = (_QWORD *)*a2;
              *((_BYTE *)a1 + v6 + 90) = *((_BYTE *)v18 + v9);
              ++v6;
            }
            break;
        }
        if ( (unsigned __int64)(512 - v6) < 0xD )
        {
          (*(void (__fastcall **)(__int64 *, __int64, __int64))(**a1 + 8))(*a1, (__int64)a1 + 90, v6);
          v6 = 0;
        }
        v7 = v6;
        v8 = 0;
      }
      ++v9;
    }
    while ( v9 < a2[2] );
    if ( !(_BYTE)v5 )
    {
      if ( !v6 )
        return;
      v19 = *a1;
      v20 = (char *)a1 + 90;
      v21 = **a1;
      v7 = v6;
      goto LABEL_41;
    }
    v22 = *((_DWORD *)a1 + 160);
    if ( !v22 )
    {
      v29 = sub_1E5DCC29DF0(a2);
      v31 = sub_1E5DCDB14E0(v36, (unsigned __int8)*v29, v30);
      v33 = sub_1E5DCDB1220(v35, v32, v31);
      sub_1E5DCC43CD0((__int64)pExceptionObject, 316, v33);
      throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(**a1 + 8))(*a1, (__int64)a1 + 90, v7);
      v19 = *a1;
      v21 = **a1;
      v7 = 3;
      v20 = &unk_1E5DD26D234;
      goto LABEL_41;
    }
    if ( v23 == 1 )
    {
      v19 = *a1;
      v20 = (char *)a1 + 90;
      v21 = **a1;
LABEL_41:
      (*(void (__fastcall **)(__int64 *, void *, __int64))(v21 + 8))(v19, v20, v7);
    }
  }
}

