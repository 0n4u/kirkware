// RVA 0x2bb30  size 246 B  kind function
// class -
// symbol sub_1E5DCC2BB30  category unclassified
// body is Hex-Rays output, unmodified: 0002bb30.c
// RVA 0x2BB30  EA 0x1E5DCC2BB30  size 246
// name sub_1E5DCC2BB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2BB30(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  char v7; // di
  unsigned __int64 v8; // rsi
  __int64 v9; // r14

  *(_DWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = BaseFeature::vtable;
  *(_DWORD *)(a1 + 12) = a3;
  v4 = qword_1E5DD769410;
  v5 = qword_1E5DD769408;
  if ( (((_BYTE)qword_1E5DD769408 + (_BYTE)qword_1E5DD769410) & 1) == 0
    && qword_1E5DD769400 <= (unsigned __int64)(qword_1E5DD769410 + 2) >> 1 )
  {
    sub_1E5DCC2D550();
    v4 = qword_1E5DD769410;
    v5 = qword_1E5DD769408;
  }
  v6 = qword_1E5DD7693F8;
  qword_1E5DD769408 = (2 * qword_1E5DD769400 - 1) & v5;
  v7 = qword_1E5DD769408 + v4;
  v8 = (unsigned __int64)(qword_1E5DD769408 + v4) >> 1;
  v9 = 8 * (v8 & (qword_1E5DD769400 - 1));
  if ( !*(_QWORD *)(v9 + qword_1E5DD7693F8) )
  {
    *(_QWORD *)(v9 + qword_1E5DD7693F8) = sub_1E5DD09BEE4(16);
    v6 = qword_1E5DD7693F8;
  }
  *(_QWORD *)(*(_QWORD *)(v6 + 8 * (v8 & (qword_1E5DD769400 - 1))) + 8LL * (v7 & 1)) = a1;
  ++qword_1E5DD769410;
  return a1;
}

