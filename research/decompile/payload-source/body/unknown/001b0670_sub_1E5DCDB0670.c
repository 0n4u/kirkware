// RVA 0x1b0670  size 229 B  kind function
// class -
// symbol sub_1E5DCDB0670  category unknown
// body is Hex-Rays output, unmodified: 001b0670.c
// RVA 0x1B0670  EA 0x1E5DCDB0670  size 229
// name sub_1E5DCDB0670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB0670(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r9
  _QWORD *v6; // r10
  __int64 v7; // r11
  _BYTE *i; // rcx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rdx

  if ( (_BYTE)a2 )
  {
    v4 = (unsigned int)sub_1E5DCDB1550(a1, (unsigned __int8)a2, a3, (unsigned __int8)a2);
    for ( i = (_BYTE *)(v4 + v7); v5 >= 0x64; *i = byte_1E5DD26DB00[v10] )
    {
      v9 = v5;
      v5 /= 0x64u;
      v10 = 2LL * (unsigned int)(v9 - 100 * v5);
      *(i - 1) = byte_1E5DD26DB00[v10 + 1];
      i -= 2;
    }
    if ( v5 < 0xA )
    {
      *(i - 1) = v5 + 48;
    }
    else
    {
      v11 = 2LL * (unsigned int)v5;
      *(i - 1) = byte_1E5DD26DB00[v11 + 1];
      *(i - 2) = byte_1E5DD26DB00[v11];
    }
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 8LL))(*v6, v7, v4);
  }
  else
  {
    LOBYTE(a2) = 48;
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, a2);
  }
}

