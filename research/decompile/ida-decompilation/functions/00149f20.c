// RVA 0x149F20  EA 0x1E5DCD49F20  size 169
// name sub_1E5DCD49F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD49F20(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx

  v4 = *a1;
  result = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - v4) >> 2);
  if ( a2 > result )
  {
    if ( a2 > 0x1555555555555555LL )
      sub_1E5DCC21F50();
    v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - v4) >> 2);
    v7 = sub_1E5DCC108E0(12 * a2);
    sub_1E5DD16B4D0(v7, *a1, a1[1] - *a1);
    return sub_1E5DCD4AD20(a1, v7, v6, a2);
  }
  return result;
}

