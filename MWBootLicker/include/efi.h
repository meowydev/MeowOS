//
// Created by meowy on 12/2/26.
//

#ifndef MEOWBOOTLICKER_EFI_H
#define MEOWBOOTLICKER_EFI_H

typedef unsigned long long u64;
typedef unsigned short char16;
typedef void* EFI_HANDLE;
typedef u64 EFI_STATUS;
typedef char16 CHAR16; // CAPSed

#define EFIAPI __attribute__((ms_abi))
#define EFI_SUCCESS 0

#endif //MEOWBOOTLICKER_EFI_H
