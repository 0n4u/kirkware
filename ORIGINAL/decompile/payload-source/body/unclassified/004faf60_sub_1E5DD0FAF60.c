// RVA 0x4faf60  size 382 B  kind function
// class -
// symbol sub_1E5DD0FAF60  category unclassified
// body is Hex-Rays output, unmodified: 004faf60.c
// RVA 0x4FAF60  EA 0x1E5DD0FAF60  size 382
// name sub_1E5DD0FAF60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FAF60(__int64 a1, unsigned __int16 **a2, unsigned int a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned __int16 *v8; // rdi
  unsigned int v9; // ecx
  unsigned int v10; // edx
  int v11; // eax
  bool v12; // zf
  unsigned int v13; // ebx

  result = sub_1E5DD116C40(a1, a2);
  if ( !(_DWORD)result )
  {
    v8 = *a2;
    v9 = a3 & 0xFFFFFFFE;
    if ( (**a2 & 0x7000) != 0x4000 )
      v9 = a3;
    if ( (v9 & *((_DWORD *)*a2 + 2)) != v9 )
      goto LABEL_29;
    if ( !a4 )
      return 0;
    v10 = a4 & 0xFFFFFF00;
    if ( ((((a4 & 0xFFFFFF00) - 100663808) & 0xFFFFEEFF) == 0 && v10 != 100667904
       || (a4 & 0xFFFFFE00) == 0x6000600
       || v10 == 100665600
       || (a4 & 0xFFFFFE00) == 0x6000400)
      && (_BYTE)a4 )
    {
      if ( ((v10 - 100663808) & 0xFFFFEEFF) == 0 && v10 != 100667904
        || (a4 & 0xFFFFFE00) == 0x6000600
        || v10 == 100665600
        || (a4 & 0xFFFFFE00) == 0x6000400 )
      {
        v11 = 0;
        v12 = ((unsigned __int8)a4 | 0x2000000) == 33554687;
      }
      else
      {
        v11 = 0;
        v12 = 0;
      }
    }
    else
    {
      if ( (a4 & 0x7F000000) == 0x3000000 )
      {
        v11 = (a4 >> 15) & 1;
        goto LABEL_25;
      }
      if ( (a4 & 0x7F000000) == 0x5000000 )
      {
        v11 = (a4 >> 15) & 1;
        goto LABEL_25;
      }
      v11 = 0;
      v12 = a4 == 33554687;
    }
    LOBYTE(v11) = v12;
LABEL_25:
    if ( v11 )
    {
      v13 = -135;
LABEL_30:
      *a2 = nullptr;
      sub_1E5DD117110(v8);
      return v13;
    }
    if ( !(unsigned int)sub_1E5DD0FBE90(*v8, *((unsigned int *)v8 + 3), a4)
      && !(unsigned int)sub_1E5DD0FBE90(*v8, *((unsigned int *)v8 + 4), a4) )
    {
LABEL_29:
      v13 = -133;
      goto LABEL_30;
    }
    return 0;
  }
  return result;
}

