// RVA 0x4f1970  size 394 B  kind function
// class -
// symbol sub_1E5DD0F1970  category unclassified
// body is Hex-Rays output, unmodified: 004f1970.c
// RVA 0x4F1970  EA 0x1E5DD0F1970  size 394
// name sub_1E5DD0F1970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0F1970(_BYTE *a1, __int64 a2)
{
  DWORD CurrentProcessId; // edx
  char result; // al

  qmemcpy(a1, "Local\\{C15730E2-145C-4c5e-B005-3BC753F42475}-once-flag", 54);
  a1[54] = (a2 & 0xF) + 65;
  a1[55] = (((char)a2 >> 4) & 0xF) + 65;
  a1[56] = (BYTE1(a2) & 0xF) + 65;
  a1[57] = ((a2 >> 12) & 0xF) + 65;
  a1[58] = (BYTE2(a2) & 0xF) + 65;
  a1[59] = ((a2 >> 20) & 0xF) + 65;
  a1[60] = (BYTE3(a2) & 0xF) + 65;
  a1[61] = ((a2 >> 28) & 0xF) + 65;
  a1[62] = (BYTE4(a2) & 0xF) + 65;
  a1[63] = ((a2 >> 36) & 0xF) + 65;
  a1[64] = (BYTE5(a2) & 0xF) + 65;
  a1[65] = ((a2 >> 44) & 0xF) + 65;
  a1[66] = (BYTE6(a2) & 0xF) + 65;
  a1[67] = ((a2 >> 52) & 0xF) + 65;
  a1[68] = (HIBYTE(a2) & 0xF) + 65;
  a1[69] = ((a2 >> 60) & 0xF) + 65;
  a1[70] = 0;
  CurrentProcessId = GetCurrentProcessId();
  a1[70] = (CurrentProcessId & 0xF) + 65;
  a1[71] = ((CurrentProcessId >> 4) & 0xF) + 65;
  a1[72] = (BYTE1(CurrentProcessId) & 0xF) + 65;
  a1[73] = ((CurrentProcessId >> 12) & 0xF) + 65;
  a1[74] = (BYTE2(CurrentProcessId) & 0xF) + 65;
  a1[75] = ((CurrentProcessId >> 20) & 0xF) + 65;
  result = (HIBYTE(CurrentProcessId) & 0xF) + 65;
  a1[76] = result;
  a1[77] = (CurrentProcessId >> 28) + 65;
  a1[78] = 0;
  return result;
}

