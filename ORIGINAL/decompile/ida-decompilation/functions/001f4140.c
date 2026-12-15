// RVA 0x1F4140  EA 0x1E5DCDF4140  size 237
// name sub_1E5DCDF4140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF4140(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *i; // rdi
  _QWORD *v10; // rcx
  __int64 result; // rax

  v4 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v4 != i; v4 += 10 )
    {
      sub_1E5DCC10CE0((__int64)(v4 + 5));
      sub_1E5DCC10CE0((__int64)(v4 + 1));
    }
    v10 = (_QWORD *)*a1;
    if ( (unsigned __int64)(16 * ((__int64)(a1[2] - *a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCDF422CLL);
      }
      v10 = (_QWORD *)*(v10 - 1);
    }
    sub_1E5DD09C290(v10);
  }
  *a1 = a2;
  a1[1] = a2 + 80 * a3;
  result = a2 + 80 * a4;
  a1[2] = result;
  return result;
}

