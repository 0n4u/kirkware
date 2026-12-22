// RVA 0x514ae0  size 449 B  kind function
// class -
// symbol sub_1E5DD114AE0  category unclassified
// body is Hex-Rays output, unmodified: 00514ae0.c
// RVA 0x514AE0  EA 0x1E5DD114AE0  size 449
// name sub_1E5DD114AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114AE0(unsigned int *a1, void *a2, size_t a3)
{
  unsigned int v3; // edi
  size_t v4; // rbx
  int v6; // eax
  __int64 result; // rax
  unsigned int v10; // edi
  unsigned __int64 v11[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v12[64]; // [rsp+30h] [rbp-78h] BYREF

  v3 = *a1;
  v4 = 0;
  v6 = (unsigned __int8)*a1 | 0x2000000;
  v11[0] = 0;
  switch ( v6 )
  {
    case 33554435:
      v4 = 64;
      break;
    case 33554436:
      v4 = 64;
      break;
    case 33554437:
      v4 = 64;
      break;
    case 33554440:
      v4 = 64;
      break;
    case 33554441:
      v4 = 64;
      break;
    case 33554442:
      v4 = 128;
      break;
    case 33554443:
      v4 = 128;
      break;
    case 33554444:
      v4 = 128;
      break;
    case 33554445:
      v4 = 128;
      break;
    case 33554448:
      v4 = 144;
      break;
    case 33554449:
      v4 = 136;
      break;
    case 33554450:
      v4 = 104;
      break;
    case 33554451:
      v4 = 72;
      break;
  }
  result = sub_1E5DD0FB2C0((__int64)(a1 + 2), v12, 64, (__int64)v11);
  if ( !(_DWORD)result )
  {
    v10 = sub_1E5DD0FB410(a1 + 2, v3);
    if ( !v10 )
    {
      v10 = sub_1E5DD0FB4C0(a1 + 2, a1 + 60, v4);
      if ( !v10 )
      {
        v10 = sub_1E5DD0FB4C0(a1 + 2, v12, v11[0]);
        if ( !v10 )
        {
          v10 = sub_1E5DD0FB2C0((__int64)(a1 + 2), v12, 64, (__int64)v11);
          if ( !v10 )
            memmove(a2, v12, a3);
        }
      }
    }
    sub_1E5DD1016B0(v12, v11[0]);
    return v10;
  }
  return result;
}

