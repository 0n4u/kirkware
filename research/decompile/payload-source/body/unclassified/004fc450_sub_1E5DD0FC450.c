// RVA 0x4fc450  size 690 B  kind function
// class -
// symbol sub_1E5DD0FC450  category unclassified
// body is Hex-Rays output, unmodified: 004fc450.c
// RVA 0x4FC450  EA 0x1E5DD0FC450  size 690
// name sub_1E5DD0FC450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FC450(__int64 a1, int a2, char *a3, unsigned __int64 a4)
{
  unsigned int v4; // r15d
  unsigned __int64 v6; // r13
  unsigned __int8 v8; // bp
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // esi
  __int64 v12; // rdx
  unsigned __int8 v13; // al
  __int64 v14; // rbx
  char v15; // al
  _DWORD *v16; // rbx
  __int64 result; // rax
  _BYTE *v18; // r14
  unsigned int v19; // esi
  char v20; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+68h] [rbp+10h]
  char *v22; // [rsp+70h] [rbp+18h]

  v4 = (unsigned __int8)a2 | 0x2000000;
  v6 = a4;
  switch ( v4 )
  {
    case 0x2000003u:
      v8 = 16;
      break;
    case 0x2000004u:
      v8 = 20;
      break;
    case 0x2000005u:
      v8 = 20;
      break;
    case 0x2000008u:
      v8 = 28;
      break;
    case 0x2000009u:
      v8 = 32;
      break;
    case 0x200000Au:
      v8 = 48;
      break;
    case 0x200000Bu:
      v8 = 64;
      break;
    case 0x200000Cu:
      v8 = 28;
      break;
    case 0x200000Du:
      v8 = 32;
      break;
    case 0x2000010u:
      v8 = 28;
      break;
    case 0x2000011u:
      v8 = 32;
      break;
    case 0x2000012u:
      v8 = 48;
      break;
    default:
      v8 = 0;
      if ( v4 == 33554451 )
        v8 = 64;
      break;
  }
  v9 = *(_DWORD *)(a1 + 20);
  v10 = a2 & 0xFFFFFF00;
  v11 = 255;
  if ( v10 == 134218752 )
    v11 = 0;
  v21 = v11;
  if ( (v9 & 3u) < 2 || (v9 & 4) == 0 && v10 != 134218752 )
    return 4294967159LL;
  *(_DWORD *)(a1 + 20) = v9 | 3;
  if ( a4 )
  {
    while ( 1 )
    {
      v12 = *(unsigned __int8 *)(a1 + 16);
      v13 = v6;
      if ( (unsigned __int8)(v8 - v12) <= v6 )
        v13 = v8 - v12;
      v14 = v13;
      memmove(a3, (const void *)(a1 + v12 + 24), v13);
      *(_BYTE *)(a1 + 16) += v14;
      v22 = &a3[v14];
      v6 -= v14;
      if ( !v6 )
        break;
      v15 = *(_BYTE *)(a1 + 17);
      if ( v15 == (_BYTE)v11 )
        return 4294967159LL;
      v16 = (_DWORD *)(a1 + 152);
      *(_BYTE *)(a1 + 17) = v15 + 1;
      *(_BYTE *)(a1 + 16) = 0;
      result = sub_1E5DD0FD170(a1 + 152, v4, a1 + 88, v8);
      if ( (_DWORD)result )
        return result;
      if ( *(_BYTE *)(a1 + 17) != 1 )
      {
        result = sub_1E5DD0FE1C0(a1 + 152, a1 + 24, v8);
        if ( (_DWORD)result )
          return result;
      }
      result = sub_1E5DD0FE1C0(a1 + 152, *(_QWORD *)a1, *(_QWORD *)(a1 + 8));
      if ( (_DWORD)result )
        return result;
      if ( !*v16 )
        return 4294967159LL;
      v18 = (_BYTE *)sub_1E5DD0C5850(1);
      if ( !v18 )
      {
        sub_1E5DD0C58E0(nullptr);
        return 4294967155LL;
      }
      *v18 = *(_BYTE *)(a1 + 17);
      if ( *v16 != 1 )
      {
        v19 = -135;
LABEL_48:
        sub_1E5DD0FD960(a1 + 152);
        sub_1E5DD0C58E0(v18);
        return v19;
      }
      v19 = sub_1E5DD114A80(a1 + 168, v18, 1);
      if ( v19 )
        goto LABEL_48;
      sub_1E5DD0C58E0(v18);
      result = sub_1E5DD0FDFA0(a1 + 152, a1 + 24, 64, &v20);
      if ( (_DWORD)result )
        return result;
      LOBYTE(v11) = v21;
      a3 = v22;
    }
  }
  return 0;
}

