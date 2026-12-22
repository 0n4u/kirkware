// RVA 0x619D0  EA 0x1E5DCC619D0  size 7
// name ??A?$unique_ptr@$$BY0A@DU?$default_delete@$$BY0A@D@std@@@std@@QEBAAEAD_K@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::unique_ptr<char [0]>::operator[](_QWORD *a1, __int64 a2)
{
  return a2 + *a1;
}

