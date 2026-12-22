// RVA 0x2e4370  size 188 B  kind function
// class -
// symbol sub_1E5DCEE4370  category unknown
// body is Hex-Rays output, unmodified: 002e4370.c
// RVA 0x2E4370  EA 0x1E5DCEE4370  size 188
// name sub_1E5DCEE4370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE4370(__int64 a1, _OWORD *a2)
{
  __int64 v2; // r9
  __int64 v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 result; // rax

  v2 = qword_1E5DD769DE0;
  v4 = qword_1E5DD769DD0;
  if ( qword_1E5DD769DD0 <= (unsigned __int64)(qword_1E5DD769DE0 + 1) )
  {
    sub_1E5DCEEF1F0(a1);
    v2 = qword_1E5DD769DE0;
    v4 = qword_1E5DD769DD0;
  }
  qword_1E5DD769DD8 &= v4 - 1;
  v5 = qword_1E5DD769DD8 + v2;
  v6 = qword_1E5DD769DC8;
  v7 = 8 * ((v4 - 1) & (qword_1E5DD769DD8 + v2));
  if ( !*(_QWORD *)(v7 + qword_1E5DD769DC8) )
  {
    *(_QWORD *)(v7 + qword_1E5DD769DC8) = sub_1E5DD09BEE4(16);
    v4 = qword_1E5DD769DD0;
    v6 = qword_1E5DD769DC8;
  }
  result = v5 & (v4 - 1);
  *(_OWORD *)*(_QWORD *)(v6 + 8 * result) = *a2;
  ++qword_1E5DD769DE0;
  return result;
}

