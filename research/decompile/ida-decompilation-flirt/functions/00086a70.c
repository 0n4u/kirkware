// RVA 0x86A70  EA 0x1E5DCC86A70  size 52
// name ??_G?$basic_filebuf@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall std::filebuf::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  sub_1E5DCC86680((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

