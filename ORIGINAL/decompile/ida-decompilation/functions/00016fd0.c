// RVA 0x16FD0  EA 0x1E5DCC16FD0  size 188
// name sub_1E5DCC16FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC16FD0(unsigned __int64 *a1, char a2, unsigned __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v4; // r14d
  __int64 result; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx

  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v4 = a2;
  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( a3 > 0xF )
  {
    if ( (a3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v3 = a3 | 0xF;
      if ( (a3 | 0xF) < 0x16 )
        v3 = 22;
    }
    v8 = sub_1E5DCC108E0(v3 + 1);
    *a1 = v8;
    a1[2] = a3;
    a1[3] = v3;
    v9 = v8;
    result = sub_1E5DD16B110(v8, v4, a3);
    *(_BYTE *)(v9 + a3) = 0;
  }
  else
  {
    a1[2] = a3;
    a1[3] = 15;
    result = sub_1E5DD16B110(a1, (unsigned int)a2, a3);
    *((_BYTE *)a1 + a3) = 0;
  }
  return result;
}

