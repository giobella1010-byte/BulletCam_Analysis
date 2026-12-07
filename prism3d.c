typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long long    uint64_t;
typedef unsigned long    ulong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef unsigned short    word;
typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef uint64_t __uint64;

typedef struct tagMSG tagMSG, *PtagMSG;

typedef struct tagMSG MSG;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

typedef uint UINT;

typedef uint UINT_PTR;

typedef UINT_PTR WPARAM;

typedef long LONG_PTR;

typedef LONG_PTR LPARAM;

typedef ulong DWORD;

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT POINT;

typedef long LONG;

struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};

struct HWND__ {
    int unused;
};

struct tagPOINT {
    LONG x;
    LONG y;
};

typedef struct tagPAINTSTRUCT tagPAINTSTRUCT, *PtagPAINTSTRUCT;

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef struct HDC__ HDC__, *PHDC__;

typedef struct HDC__ *HDC;

typedef int BOOL;

typedef struct tagRECT tagRECT, *PtagRECT;

typedef struct tagRECT RECT;

typedef uchar BYTE;

struct tagPAINTSTRUCT {
    HDC hdc;
    BOOL fErase;
    RECT rcPaint;
    BOOL fRestore;
    BOOL fIncUpdate;
    BYTE rgbReserved[32];
};

struct HDC__ {
    int unused;
};

struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;
};

typedef struct tagWNDCLASSA tagWNDCLASSA, *PtagWNDCLASSA;

typedef LONG_PTR LRESULT;

typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

typedef struct HICON__ HICON__, *PHICON__;

typedef struct HICON__ *HICON;

typedef HICON HCURSOR;

typedef struct HBRUSH__ HBRUSH__, *PHBRUSH__;

typedef struct HBRUSH__ *HBRUSH;

typedef char CHAR;

typedef CHAR *LPCSTR;

struct tagWNDCLASSA {
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCSTR lpszMenuName;
    LPCSTR lpszClassName;
};

struct HINSTANCE__ {
    int unused;
};

struct HICON__ {
    int unused;
};

struct HBRUSH__ {
    int unused;
};

typedef struct tagMSG *LPMSG;

typedef struct tagWNDCLASSA WNDCLASSA;

typedef struct tagPAINTSTRUCT *LPPAINTSTRUCT;

typedef union _union_658 _union_658, *P_union_658;

union _union_658 {
    DWORD dmDisplayFlags;
    DWORD dmNup;
};

typedef struct _devicemodeA _devicemodeA, *P_devicemodeA;

typedef ushort WORD;

typedef union _union_655 _union_655, *P_union_655;

typedef struct _struct_656 _struct_656, *P_struct_656;

typedef struct _struct_657 _struct_657, *P_struct_657;

typedef struct _POINTL _POINTL, *P_POINTL;

typedef struct _POINTL POINTL;

union _union_658 {
    DWORD dmDisplayFlags;
    DWORD dmNup;
};

struct _struct_656 {
    short dmOrientation;
    short dmPaperSize;
    short dmPaperLength;
    short dmPaperWidth;
    short dmScale;
    short dmCopies;
    short dmDefaultSource;
    short dmPrintQuality;
};

struct _struct_657 {
    POINTL dmPosition;
    DWORD dmDisplayOrientation;
    DWORD dmDisplayFixedOutput;
};

struct _POINTL {
    LONG x;
    LONG y;
};

union _union_655 {
    struct _struct_656 field0;
    struct _struct_657 field1;
};

struct _devicemodeA {
    BYTE dmDeviceName[32];
    WORD dmSpecVersion;
    WORD dmDriverVersion;
    WORD dmSize;
    WORD dmDriverExtra;
    DWORD dmFields;
    union _union_655 field6_0x2c;
    short dmColor;
    short dmDuplex;
    short dmYResolution;
    short dmTTOption;
    short dmCollate;
    BYTE dmFormName[32];
    WORD dmLogPixels;
    DWORD dmBitsPerPel;
    DWORD dmPelsWidth;
    DWORD dmPelsHeight;
    union _union_658 field17_0x74;
    DWORD dmDisplayFrequency;
    DWORD dmICMMethod;
    DWORD dmICMIntent;
    DWORD dmMediaType;
    DWORD dmDitherType;
    DWORD dmReserved1;
    DWORD dmReserved2;
    DWORD dmPanningWidth;
    DWORD dmPanningHeight;
};

typedef struct _devicemodeA DEVMODEA;

typedef struct _STARTUPINFOA _STARTUPINFOA, *P_STARTUPINFOA;

typedef CHAR *LPSTR;

typedef BYTE *LPBYTE;

typedef void *HANDLE;

struct _STARTUPINFOA {
    DWORD cb;
    LPSTR lpReserved;
    LPSTR lpDesktop;
    LPSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _STARTUPINFOA *LPSTARTUPINFOA;

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _CONTEXT CONTEXT;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

struct _CONTEXT {
    DWORD ContextFlags;
    DWORD Dr0;
    DWORD Dr1;
    DWORD Dr2;
    DWORD Dr3;
    DWORD Dr6;
    DWORD Dr7;
    FLOATING_SAVE_AREA FloatSave;
    DWORD SegGs;
    DWORD SegFs;
    DWORD SegEs;
    DWORD SegDs;
    DWORD Edi;
    DWORD Esi;
    DWORD Ebx;
    DWORD Edx;
    DWORD Ecx;
    DWORD Eax;
    DWORD Ebp;
    DWORD Eip;
    DWORD SegCs;
    DWORD EFlags;
    DWORD Esp;
    DWORD SegSs;
    BYTE ExtendedRegisters[512];
};

struct _FLOATING_SAVE_AREA {
    DWORD ControlWord;
    DWORD StatusWord;
    DWORD TagWord;
    DWORD ErrorOffset;
    DWORD ErrorSelector;
    DWORD DataOffset;
    DWORD DataSelector;
    BYTE RegisterArea[80];
    DWORD Cr0NpxState;
};

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef void *PVOID;

typedef ulong ULONG_PTR;

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

typedef DWORD ACCESS_MASK;

typedef struct _OSVERSIONINFOA _OSVERSIONINFOA, *P_OSVERSIONINFOA;

struct _OSVERSIONINFOA {
    DWORD dwOSVersionInfoSize;
    DWORD dwMajorVersion;
    DWORD dwMinorVersion;
    DWORD dwBuildNumber;
    DWORD dwPlatformId;
    CHAR szCSDVersion[128];
};

typedef struct _OSVERSIONINFOA *LPOSVERSIONINFOA;

typedef CONTEXT *PCONTEXT;

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

typedef ULONG_PTR SIZE_T;

typedef struct in_addr in_addr, *Pin_addr;

typedef union _union_1226 _union_1226, *P_union_1226;

typedef struct _struct_1227 _struct_1227, *P_struct_1227;

typedef struct _struct_1228 _struct_1228, *P_struct_1228;

typedef ulong ULONG;

typedef uchar UCHAR;

typedef ushort USHORT;

struct _struct_1227 {
    UCHAR s_b1;
    UCHAR s_b2;
    UCHAR s_b3;
    UCHAR s_b4;
};

struct _struct_1228 {
    USHORT s_w1;
    USHORT s_w2;
};

union _union_1226 {
    struct _struct_1227 S_un_b;
    struct _struct_1228 S_un_w;
    ULONG S_addr;
};

struct in_addr {
    union _union_1226 S_un;
};

typedef struct tagPOINT *LPPOINT;

typedef struct HKEY__ HKEY__, *PHKEY__;

struct HKEY__ {
    int unused;
};

typedef DWORD *LPDWORD;

typedef struct HRGN__ HRGN__, *PHRGN__;

struct HRGN__ {
    int unused;
};

typedef void *LPVOID;

typedef HINSTANCE HMODULE;

typedef struct HMENU__ HMENU__, *PHMENU__;

typedef struct HMENU__ *HMENU;

struct HMENU__ {
    int unused;
};

typedef struct HKEY__ *HKEY;

typedef HKEY *PHKEY;

typedef WORD ATOM;

typedef struct HRGN__ *HRGN;

typedef struct tagRECT *LPRECT;

typedef BYTE *PBYTE;

typedef struct IMAGE_OPTIONAL_HEADER32 IMAGE_OPTIONAL_HEADER32, *PIMAGE_OPTIONAL_HEADER32;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

typedef struct Var Var, *PVar;

struct Var {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 332
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_NT_HEADERS32 IMAGE_NT_HEADERS32, *PIMAGE_NT_HEADERS32;

struct IMAGE_FILE_HEADER {
    word Machine; // 332
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

struct IMAGE_NT_HEADERS32 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER32 OptionalHeader;
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct VS_VERSION_INFO VS_VERSION_INFO, *PVS_VERSION_INFO;

struct VS_VERSION_INFO {
    word StructLength;
    word ValueLength;
    word StructType;
    wchar16 Info[16];
    byte Padding[2];
    dword Signature;
    word StructVersion[2];
    word FileVersion[4];
    word ProductVersion[4];
    dword FileFlagsMask[2];
    dword FileFlags;
    dword FileOS;
    dword FileType;
    dword FileSubtype;
    dword FileTimestamp;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct VarFileInfo VarFileInfo, *PVarFileInfo;

struct VarFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct IMAGE_DIRECTORY_ENTRY_EXPORT IMAGE_DIRECTORY_ENTRY_EXPORT, *PIMAGE_DIRECTORY_ENTRY_EXPORT;

struct IMAGE_DIRECTORY_ENTRY_EXPORT {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    ImageBaseOffset32 Name;
    dword Base;
    dword NumberOfFunctions;
    dword NumberOfNames;
    ImageBaseOffset32 AddressOfFunctions;
    ImageBaseOffset32 AddressOfNames;
    ImageBaseOffset32 AddressOfNameOrdinals;
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY32 IMAGE_LOAD_CONFIG_DIRECTORY32, *PIMAGE_LOAD_CONFIG_DIRECTORY32;

struct IMAGE_LOAD_CONFIG_DIRECTORY32 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    dword DeCommitFreeBlockThreshold;
    dword DeCommitTotalFreeThreshold;
    pointer32 LockPrefixTable;
    dword MaximumAllocationSize;
    dword VirtualMemoryThreshold;
    dword ProcessHeapFlags;
    dword ProcessAffinityMask;
    word CsdVersion;
    word DependentLoadFlags;
    pointer32 EditList;
    pointer32 SecurityCookie;
    pointer32 SEHandlerTable;
    dword SEHandlerCount;
};

typedef LONG LSTATUS;

typedef ACCESS_MASK REGSAM;

typedef struct sockaddr sockaddr, *Psockaddr;

typedef ushort u_short;

struct sockaddr {
    u_short sa_family;
    char sa_data[14];
};

typedef ulong u_long;

typedef UINT_PTR SOCKET;

typedef struct unit_descriptor_t unit_descriptor_t, *Punit_descriptor_t;

struct unit_descriptor_t { // PlaceHolder Structure
};

typedef struct r_buffer_t r_buffer_t, *Pr_buffer_t;

struct r_buffer_t { // PlaceHolder Structure
};

typedef struct text_parser_t text_parser_t, *Ptext_parser_t;

struct text_parser_t { // PlaceHolder Structure
};

typedef struct cmd_t cmd_t, *Pcmd_t;

struct cmd_t { // PlaceHolder Structure
};

typedef struct chunk_space_t chunk_space_t, *Pchunk_space_t;

struct chunk_space_t { // PlaceHolder Structure
};

typedef struct unit_system_t unit_system_t, *Punit_system_t;

struct unit_system_t { // PlaceHolder Structure
};

typedef struct r_device_t r_device_t, *Pr_device_t;

struct r_device_t { // PlaceHolder Structure
};

typedef struct viewport_t viewport_t, *Pviewport_t;

struct viewport_t { // PlaceHolder Structure
};

typedef struct cvar_t cvar_t, *Pcvar_t;

struct cvar_t { // PlaceHolder Structure
};

typedef struct r_proto_t r_proto_t, *Pr_proto_t;

struct r_proto_t { // PlaceHolder Structure
};

typedef struct mstring_t mstring_t, *Pmstring_t;

struct mstring_t { // PlaceHolder Structure
};

typedef struct mat_sq_t<float,4> mat_sq_t<float,4>, *Pmat_sq_t<float,4>;

struct mat_sq_t<float,4> { // PlaceHolder Structure
};

typedef struct dl_lib_t dl_lib_t, *Pdl_lib_t;

struct dl_lib_t { // PlaceHolder Structure
};

typedef struct file_t file_t, *Pfile_t;

struct file_t { // PlaceHolder Structure
};

typedef struct resource_loader_t resource_loader_t, *Presource_loader_t;

struct resource_loader_t { // PlaceHolder Structure
};

typedef struct unit_t unit_t, *Punit_t;

struct unit_t { // PlaceHolder Structure
};

typedef struct bindery_t bindery_t, *Pbindery_t;

struct bindery_t { // PlaceHolder Structure
};

typedef struct vdatalist_t vdatalist_t, *Pvdatalist_t;

struct vdatalist_t { // PlaceHolder Structure
};


// WARNING! conflicting data type names: /Demangler/prism/string - /string

typedef struct mbio_t mbio_t, *Pmbio_t;

struct mbio_t { // PlaceHolder Structure
};

typedef enum fs_realm_t {
} fs_realm_t;

typedef struct c_item_t c_item_t, *Pc_item_t;

struct c_item_t { // PlaceHolder Structure
};

typedef struct unit_bank_t unit_bank_t, *Punit_bank_t;

struct unit_bank_t { // PlaceHolder Structure
};

typedef struct file_logger_t file_logger_t, *Pfile_logger_t;

struct file_logger_t { // PlaceHolder Structure
};

typedef struct bmem_manager_t bmem_manager_t, *Pbmem_manager_t;

struct bmem_manager_t { // PlaceHolder Structure
};

typedef struct r_driver_t r_driver_t, *Pr_driver_t;

struct r_driver_t { // PlaceHolder Structure
};

typedef struct r_context_base_t r_context_base_t, *Pr_context_base_t;

struct r_context_base_t { // PlaceHolder Structure
};

typedef struct resource_unit_u resource_unit_u, *Presource_unit_u;

struct resource_unit_u { // PlaceHolder Structure
};

typedef struct placement_t placement_t, *Pplacement_t;

struct placement_t { // PlaceHolder Structure
};

typedef struct vtimer_t vtimer_t, *Pvtimer_t;

struct vtimer_t { // PlaceHolder Structure
};

typedef struct unit_base_t unit_base_t, *Punit_base_t;

struct unit_base_t { // PlaceHolder Structure
};

typedef struct vptrlist_node_t vptrlist_node_t, *Pvptrlist_node_t;

struct vptrlist_node_t { // PlaceHolder Structure
};

typedef struct def_obj_t def_obj_t, *Pdef_obj_t;

struct def_obj_t { // PlaceHolder Structure
};

typedef struct arg_t arg_t, *Parg_t;

struct arg_t { // PlaceHolder Structure
};

typedef struct def_pool_t def_pool_t, *Pdef_pool_t;

struct def_pool_t { // PlaceHolder Structure
};

typedef struct cmd_queue_t cmd_queue_t, *Pcmd_queue_t;

struct cmd_queue_t { // PlaceHolder Structure
};

typedef struct material_t material_t, *Pmaterial_t;

struct material_t { // PlaceHolder Structure
};

typedef struct rectangle_t<float> rectangle_t<float>, *Prectangle_t<float>;

struct rectangle_t<float> { // PlaceHolder Structure
};

typedef struct vdatalist_node_t vdatalist_node_t, *Pvdatalist_node_t;

struct vdatalist_node_t { // PlaceHolder Structure
};

typedef struct vptrlist_t vptrlist_t, *Pvptrlist_t;

struct vptrlist_t { // PlaceHolder Structure
};

typedef enum refresh_result_t {
} refresh_result_t;

typedef struct r_packet_t r_packet_t, *Pr_packet_t;

struct r_packet_t { // PlaceHolder Structure
};

typedef struct vprocess_t vprocess_t, *Pvprocess_t;

struct vprocess_t { // PlaceHolder Structure
};

typedef struct message_handler_t message_handler_t, *Pmessage_handler_t;

struct message_handler_t { // PlaceHolder Structure
};

typedef enum bindery_phase_t {
} bindery_phase_t;

typedef struct ret_t ret_t, *Pret_t;

struct ret_t { // PlaceHolder Structure
};

typedef struct listener_t listener_t, *Plistener_t;

struct listener_t { // PlaceHolder Structure
};

typedef struct attributes_t attributes_t, *Pattributes_t;

struct attributes_t { // PlaceHolder Structure
};

typedef struct device_t device_t, *Pdevice_t;

struct device_t { // PlaceHolder Structure
};

typedef struct channel_t channel_t, *Pchannel_t;

struct channel_t { // PlaceHolder Structure
};

typedef int (*_onexit_t)(void);

typedef struct _startupinfo _startupinfo, *P_startupinfo;

struct _startupinfo {
    int newmode;
};

typedef uint size_t;



string s_?s_device_0041b577;
string s_s_reverse_stereo_0041b648;
string s_s_music_volume_0041b718;
string s_s_sfx_volume_0041b7e8;
string s_s_music_enabled_0041b8b8;
string s_s_sfx_enabled_0041b988;
string s_s_mix_rate_0041ba58;
string s_s_mix_depth_0041bb28;
string s_s_mix_channels_0041bbf8;
string s_s_acceleration_0041bcc8;
pointer PTR_s_s_restart_0041bda4;
pointer PTR_s_s_info_0041bdb8;
undefined4 DAT_0044a0f8;
int *DAT_0044a0f8;
undefined DAT_0041b570;
undefined DAT_0041b574;
char *DAT_0041b634;
device_t *DAT_0044a0f8;
undefined DAT_0044a128;
undefined DAT_0044a124;
undefined4 DAT_0044a130;
undefined4 DAT_0044a134;
undefined *PTR_p3core_system_delete_vector_004131f8;
undefined DAT_0044a0fc;
undefined DAT_0044a100;
undefined DAT_0044a104;
undefined *PTR_p3core_system_new_vector_00413200;
pointer PTR_LOOP_0041bde4;
int DAT_0044a0f8;
int DAT_0041bdcc;
undefined DAT_0044a108;
undefined DAT_0044a10c;
undefined DAT_0044a110;
undefined DAT_0044a114;
undefined DAT_0044a118;
undefined DAT_0044a11c;
undefined DAT_0044a120;
pointer PTR_LOOP_0041be00;
undefined DAT_0041bde0;
undefined *PTR_PTR_0041bddc;
int DAT_0041bdfc;
undefined *PTR_PTR_0041bdf8;
undefined *PTR_p3core_system_delete_004131e8;
pointer PTR_LAB_004135b0;
pointer PTR_FUN_004135b8;
pointer PTR_LAB_004135b4;
pointer PTR_FUN_004135c4;
undefined *PTR_PTR_00449ffc;
undefined *PTR_LOOP_0041be04;
undefined *PTR_p3core_system_new_004131e4;
vprocess_t *DAT_0044a138;
undefined4 DAT_0041be20;
string s_reserved_0041be24;
undefined DAT_0044a13c;
undefined4 DAT_0041be68;
undefined4 DAT_0041be6c;
undefined4 DAT_0041be64;
undefined1 DAT_0041be5c;
undefined4 DAT_00444e88;
pointer PTR_s_bind_imp_00446294;
pointer PTR_s_unbind_imp_004462a8;
pointer PTR_s_bind_cmd_004462bc;
pointer PTR_s_unbind_cmd_004462d0;
vprocess_t *DAT_0044a170;
int *DAT_0044a16c;
undefined1 DAT_004462f0;
int DAT_004462ec;
undefined1 DAT_0044a1f4;
char DAT_0044a1f4;
char DAT_004462f0;
undefined1 DAT_0044a1f5;
string s_>m_sensitivity_004462f7;
undefined DAT_004462f4;
int DAT_0044a174;
undefined4 DAT_0044a174;
char DAT_0044a1f6;
uint DAT_0044a1f8;
undefined4 DAT_0044a204;
undefined4 DAT_0044a208;
undefined1 DAT_0044a200;
undefined4 DAT_0044a210;
undefined4 DAT_0044a168;
float DAT_0044a164;
undefined4 DAT_0044a164;
float DAT_0044a168;
int DAT_0044a1ec;
int DAT_0044a17c;
int DAT_0044a178;
char *DAT_00446554;
undefined1 DAT_0044a1e8;
uint DAT_0044a174;
char *DAT_0044661c;
char *DAT_004466ec;
string s_i_device_00446498;
string s_i_joystick1_00446568;
string s_i_joystick2_00446638;
uint DAT_0044a1fc;
uint DAT_00448670;
undefined *PTR_DAT_0044866c;
undefined4 DAT_00448670;
undefined4 DAT_0044a1fc;
undefined4 DAT_0044a1f8;
undefined DAT_0044a180;
undefined DAT_0044a184;
undefined DAT_0044a188;
undefined DAT_0044a198;
undefined DAT_0044a1c0;
undefined DAT_0044a19c;
undefined DAT_0044a1c4;
undefined DAT_0044a1a0;
undefined DAT_0044a1c8;
undefined DAT_0044a1a4;
undefined DAT_0044a1cc;
undefined DAT_0044a1a8;
undefined DAT_0044a1d0;
undefined DAT_0044a1ac;
undefined DAT_0044a1d4;
undefined DAT_0044a1b0;
undefined DAT_0044a1d8;
undefined DAT_0044a18c;
undefined DAT_0044a1b4;
undefined DAT_0044a1dc;
undefined DAT_0044a190;
undefined DAT_0044a1b8;
undefined DAT_0044a1e0;
undefined DAT_0044a194;
undefined DAT_0044a1bc;
undefined DAT_0044a1e4;
string s_m_invert_004463c8;
string s_i_feedback_00446708;
string s_i_deadzone_004467d8;
string s_i_force_gain_004468a8;
string s_m_filter_00446978;
char DAT_0044a1f5;
undefined4 DAT_00446a60;
int DAT_0044a1f0;
undefined4 DAT_0044a1f0;
uint DAT_00446a60;
undefined *PTR_DAT_00446a5c;
undefined1 DAT_0044a201;
char DAT_0044a201;
char DAT_0044a200;
undefined1 DAT_0044a224;
undefined1 DAT_0044a214;
pointer PTR_s_imp_alias_00449a74;
undefined4 DAT_0044a220;
int DAT_0044ba38;
int DAT_0044ba08;
undefined DAT_0044b9f8;
undefined *PTR_NUL_CHAR_004131ec;
undefined4 DAT_0044ba0c;
undefined4 DAT_0044ba10;
undefined4 DAT_0044ba14;
undefined4 DAT_0044ba18;
undefined4 DAT_0044ba1c;
undefined DAT_0044ba20;
undefined1 DAT_00449d08;
undefined *PTR_DAT_00449d1c;
int DAT_00449d20;
char DAT_0044ba34;
undefined4 DAT_00449d20;
undefined4 DAT_0044ba80;
uint DAT_00449d20;
undefined DAT_0044ba3c;
undefined DAT_0044ba5c;
int *DAT_0044ba38;
int DAT_0044ba7c;
int *DAT_0044ba7c;
undefined4 DAT_0044ba38;
undefined4 *DAT_0044ba7c;
undefined4 *DAT_0044ba80;
undefined DAT_0044ba30;
undefined DAT_0044ba24;
undefined DAT_0044ba28;
undefined DAT_0044ba2c;
string s_r_texture_detail_00449a98;
string s_r_anisotropy_factor_00449b68;
string s_r_quirks_00449c38;
int *DAT_0044ba80;
undefined4 DAT_00449d34;
undefined4 DAT_0044bab8;
undefined1 DAT_0044bab4;
undefined *DAT_0044ba88;
undefined DAT_0044ba8c;
char DAT_0044bab4;
uint DAT_00449d34;
uint *DAT_0044ba88;
int DAT_0044bab8;
undefined4 *DAT_0044ba88;
int DAT_0044ba88;
undefined *PTR_unit_descriptor_0041342c;
undefined *PTR_unit_descriptor_00413428;
undefined *PTR_LAB_00413dc8;
undefined *PTR_FUN_00413dd8;
int *DAT_0044bac8;
int *DAT_0044bacc;
int *DAT_0044babc;
int DAT_0044bac8;
int DAT_00449d7c;
int DAT_0044bacc;
pointer PTR_PTR_00449d74;
undefined *PTR_fptr_mm_memcpy_00413260;
pointer PTR_DAT_00449d38;
undefined DAT_0044bf0c;
undefined DAT_0044bc68;
undefined DAT_0044bf28;
undefined DAT_0044bf18;
undefined DAT_0044bf1c;
undefined DAT_0044bf20;
undefined DAT_0044bf24;
int DAT_0044bf48;
int DAT_00449de8;
undefined DAT_0044bf44;
undefined *DAT_0044bf30;
undefined4 DAT_0044bf2c;
undefined4 DAT_0044bf54;
undefined4 DAT_0044bf30;
undefined DAT_0044bf34;
undefined DAT_00413ecc;
undefined *PTR_LAB_00413f00;
undefined8 *DAT_0044bf64;
undefined4 *DAT_0044bf68;
undefined4 DAT_0044bf6c;
string s_sys_info_00449df0;
undefined4 DAT_00449ea4;
undefined4 DAT_0044bf60;
undefined4 DAT_0044bf5c;
undefined4 DAT_0044bf58;
int DAT_0044bf68;
undefined DAT_00449ecc;
DWORD DAT_0044bf5c;
DWORD DAT_0044bf58;
DWORD DAT_0044bf60;
undefined *PTR_LAB_00413fd4;
string s_<unknown>_00449e10;
int DAT_0044bf64;
uint DAT_0044bf70;
undefined1 DAT_00449ed0;
undefined1 DAT_00449ed1;
undefined1 DAT_0044bf7c;
undefined4 DAT_0044bfb0;
int DAT_0044bf78;
int DAT_0044bf74;
undefined4 DAT_0044bf74;
undefined DAT_0044bf80;
undefined4 DAT_0044c124;
undefined4 DAT_0044c120;
undefined4 *DAT_0044c130;
undefined4 DAT_004140f0;
unit_bank_t *DAT_0044c120;
undefined *PTR_FUN_00414248;
pointer PTR_s_mm_dump_00449ee0;
pointer PTR_s_mm_flush_00449ef4;
pointer PTR_s_mm_defrag_00449f08;
pointer PTR_s_mm_sys_00449f1c;
pointer PTR_s_mm_check_00449f30;
undefined4 *DAT_0044c124;
int DAT_0044c120;
undefined4 DAT_0044c130;
int DAT_0044c128;
undefined *PTR_FUN_0041457c;
undefined *PTR_LAB_0041458c;
undefined *PTR_FUN_0041459c;
int DAT_0044c134;
undefined4 DAT_0044c134;
int DAT_0044c1b8;
undefined4 DAT_0044c138;
undefined4 DAT_0044c1b8;
uint DAT_0044c1c0;
undefined DAT_0044c1c8;
undefined4 DAT_0044c1cc;
undefined4 DAT_0044c210;
int DAT_00449f58;
undefined *PTR_DAT_00449f54;
undefined4 *DAT_0044cb78;
undefined4 DAT_0044cb78;
undefined4 *DAT_0044cb7c;
int *DAT_0044cb7c;
undefined *PTR_LAB_004146f4;
undefined *PTR_FUN_00414704;
undefined1 DAT_0044cb80;
undefined *PTR_EMPTY_00413304;
undefined mem_sys_free;
undefined mem_sys_alloc;
undefined *PTR_FUN_00414938;
undefined DAT_0044cbd8;
undefined DAT_0044cbf8;
undefined DAT_0044cc18;
undefined DAT_0044ce38;
undefined DAT_0044ce18;
undefined DAT_0044ce58;
undefined *PTR_LAB_00414b8c;
byte *DAT_0044ce78;
undefined4 DAT_0044ce78;
char *DAT_0044ce78;
int DAT_0044ce78;
undefined *PTR_FUN_00414ce4;
undefined *PTR_FUN_00414cf4;
char DAT_0044a1e8;
undefined4 DAT_0044ceb0;
uint DAT_0044ce7c;
uint DAT_0044ce80;
undefined DAT_00414d38;
undefined *PTR_s_prism3d_0044a03c;
undefined4 DAT_0044ce7c;
undefined4 DAT_0044ce80;
undefined4 *DAT_0044ceb8;
undefined4 DAT_0044ceb4;
uint DAT_0044ceb0;
char DAT_004462e8;
undefined DAT_0044ce84;
undefined DAT_0044ce88;
undefined DAT_0044ce8c;
undefined DAT_0044ce90;
undefined DAT_0044ce94;
undefined DAT_0044ce98;
undefined DAT_0044ce9c;
undefined DAT_0044cea0;
undefined DAT_0044cea4;
undefined DAT_0044cea8;
undefined FUN_0040c970;
undefined DAT_0044ceac;
undefined DAT_00414db8;
undefined DAT_00414dd4;
undefined DAT_00414ddc;
undefined DAT_00414de4;
undefined *PTR_LAB_00414e38;
undefined *PTR_LAB_00414e48;
undefined *PTR_LAB_00414e58;
undefined DAT_00414f70;
undefined DAT_00414f78;
undefined *PTR_LAB_00414e08;
undefined *PTR_LAB_00414e28;
undefined *PTR_LAB_00414df8;
undefined *PTR_FUN_00415060;
undefined *PTR_LAB_00415050;
undefined *PTR_FUN_00415310;
undefined *PTR_LAB_00414de8;
undefined *PTR_LAB_00415070;
pointer PTR_FUN_00415520;
undefined *PTR_FUN_00415574;
undefined DAT_0044cec0;
undefined *PTR_PTR_0044a070;
vprocess_t *DAT_0044c130;
pointer PTR_FUN_00415594;
pointer PTR_DAT_0044a094;
pointer PTR_DAT_0044a0a8;
pointer PTR_DAT_0044a0bc;
pointer PTR_DAT_0044a0d0;
undefined *PTR_FUN_004156dc;
undefined *PTR_FUN_00415710;
undefined DAT_0044ceec;
undefined4 DAT_0044cef0;
undefined4 DAT_0044cee4;
undefined4 DAT_0044cee0;
undefined *PTR__adjust_fdiv_0041305c;
undefined DAT_0044cee8;
int DAT_0044a0f0;
int DAT_0044cedc;
int DAT_0044ced8;
undefined FUN_0041107a;
undefined *PTR__acmdln_00413048;
undefined LAB_0041101e;
undefined DAT_00415748;
undefined DAT_0041b000;
undefined DAT_0041b164;
undefined DAT_0041b168;
undefined DAT_0041b16c;
undefined4 DAT_004157c8;
void *ExceptionList;
undefined *PTR_s_s_info_0041bdb8;
undefined *PTR_s_s_restart_0041bda4;
undefined *PTR_s_unbind_imp_004462a8;
undefined *PTR_s_bind_cmd_004462bc;
undefined *PTR_s_unbind_cmd_004462d0;
undefined *PTR_s_bind_imp_00446294;
undefined *PTR_PTR_00446a58;
undefined *PTR_LAB_00413a08;
undefined *PTR_PTR_00448668;
undefined *PTR_LAB_00413a18;
undefined *PTR_s_imp_alias_00449a74;
undefined DAT_0044ba4c;
undefined DAT_0044ba6c;
int DAT_0044ba80;
undefined *PTR_PTR_00449d18;
undefined *PTR_LAB_00413c84;
undefined *PTR_PTR_00449d74;
undefined *PTR_DAT_00449d78;
undefined *PTR_s_sleep_00449dc0;
undefined *PTR_s_wakeup_00449dd4;
undefined *PTR_DAT_00449dac;
undefined *PTR_s_mm_flush_00449ef4;
undefined *PTR_s_mm_defrag_00449f08;
undefined *PTR_s_mm_sys_00449f1c;
undefined *PTR_s_mm_check_00449f30;
undefined *PTR_s_mm_dump_00449ee0;
undefined4 DAT_00449f58;
undefined *PTR_PTR_00449f50;
undefined *PTR_LAB_00414658;
undefined *PTR_s_sound_00449fe4;
undefined DAT_00449ff8;
undefined DAT_0044cc08;
undefined DAT_0044ce28;
undefined DAT_0044ce68;
undefined *PTR_s_plain_0044a058;
undefined DAT_0044a06c;
undefined *PTR_DAT_0044a0a8;
undefined *PTR_DAT_0044a0bc;
undefined *PTR_DAT_0044a0d0;
undefined *PTR_DAT_0044a094;

void FUN_00401000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0040a9a0(param_1,param_2,param_3,param_4);
  return;
}



void FUN_00401020(void)

{
  bindery_t *unaff_ESI;
  
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)(s__s_device_0041b577 + 1));
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_reverse_stereo_0041b648);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_music_volume_0041b718);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_sfx_volume_0041b7e8);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_music_enabled_0041b8b8);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_sfx_enabled_0041b988);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_mix_rate_0041ba58);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_mix_depth_0041bb28);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_mix_channels_0041bbf8);
  prism::bindery_t::update_cvar(unaff_ESI,(cvar_t *)s_s_acceleration_0041bcc8);
  prism::bindery_t::update_command(unaff_ESI,(cmd_t *)&PTR_s_s_restart_0041bda4,0xffffffff);
  prism::bindery_t::update_command(unaff_ESI,(cmd_t *)&PTR_s_s_info_0041bdb8,0xffffffff);
  return;
}



void FUN_004010a0(void)

{
  undefined4 uVar1;
  bindery_t local_10 [16];
  
  prism::bindery_t::bindery_t(local_10,0);
  FUN_00401020();
  uVar1 = get_engine_ubank();
  FUN_0040a9c0(uVar1);
  prism::snd_proc_init();
  prism::bindery_t::~bindery_t(local_10);
  return;
}



void FUN_004010e0(void)

{
  bindery_t local_10 [16];
  
  prism::bindery_t::bindery_t(local_10,1);
  FUN_00401020();
  prism::bindery_t::~bindery_t(local_10);
  return;
}



void snd_shutdown_devices(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
                    // 0x1110  251  snd_shutdown_devices
  iVar1 = hw_device_count();
  iVar3 = 0;
  if (iVar1 < 1) {
    DAT_0044a0f8 = 0;
    return;
  }
  do {
    piVar2 = (int *)hw_device_get(iVar3);
    if ((piVar2[2] == 2) && (piVar2[1] != 2)) {
      (**(code **)(*piVar2 + 0xc))();
      piVar2[1] = 2;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  DAT_0044a0f8 = 0;
  return;
}



undefined4 snd_device_current(void)

{
                    // 0x1170  231  snd_device_current
  return DAT_0044a0f8;
}



int snd_device_get(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
                    // 0x1180  232  snd_device_get
  iVar4 = 0;
  iVar1 = hw_device_count();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = hw_device_get(iVar3);
      iVar5 = iVar4;
      if ((*(int *)(iVar2 + 8) == 2) && (iVar5 = iVar4 + 1, param_1 == iVar4)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar5;
    } while (iVar3 < iVar1);
  }
  prism::message("[snd] get device = NULL");
  return 0;
}



void snd_device_suspend(void)

{
                    // 0x11d0  236  snd_device_suspend
  if (DAT_0044a0f8 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x004011dc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_0044a0f8 + 0x10))();
  return;
}



void snd_device_revive(void)

{
                    // 0x11e0  234  snd_device_revive
  if (DAT_0044a0f8 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x004011ec. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_0044a0f8 + 0x14))();
  return;
}



void snd_device_shutdown(void)

{
                    // 0x11f0  235  snd_device_shutdown
  if (DAT_0044a0f8 != (int *)0x0) {
    FUN_00401b10();
    (**(code **)(*DAT_0044a0f8 + 0xc))();
    DAT_0044a0f8[1] = 2;
    DAT_0044a0f8 = (int *)0x0;
  }
  return;
}



int snd_device_count(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
                    // 0x1230  230  snd_device_count
  iVar3 = 0;
  iVar1 = hw_device_count();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = hw_device_get(iVar4);
      if (*(int *)(iVar2 + 8) == 2) {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  prism::message("[snd] device count : %d",iVar3);
  return iVar3;
}



int snd_eval_devicestring(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
                    // 0x1270  239  snd_eval_devicestring
  iVar1 = hw_device_count();
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      iVar2 = hw_device_get(iVar4);
      if ((*(char *)(iVar2 + 0xc) != '\0') && (*(int *)(iVar2 + 8) == 2)) {
        iVar3 = _stricmp(*(char **)(iVar2 + 0x10),param_1);
        if (iVar3 == 0) {
          return iVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 snd_get_music_volume(void)

{
                    // 0x12d0  242  snd_get_music_volume
  return (float10)_DAT_0041b570;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 snd_get_sfx_volume(void)

{
                    // 0x12e0  243  snd_get_sfx_volume
  return (float10)_DAT_0041b574;
}



undefined4 __fastcall FUN_004012f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xbc);
  while (iVar1 = iVar2, iVar1 != 0) {
    param_1 = iVar1;
    iVar2 = *(int *)(iVar1 + 0xbc);
  }
  if (*(char *)(param_1 + 0x69) == '\0') {
    return *(undefined4 *)(param_1 + 0xb4);
  }
  return *(undefined4 *)(param_1 + 0xb8);
}



void __fastcall FUN_00401330(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xbc);
  while (iVar1 = iVar2, iVar1 != 0) {
    param_1 = iVar1;
    iVar2 = *(int *)(iVar1 + 0xbc);
  }
  if (*(char *)(param_1 + 0x69) == '\0') {
    strtol(*(char **)(param_1 + 0xb4),(char **)0x0,0);
    return;
  }
  strtol(*(char **)(param_1 + 0xb8),(char **)0x0,0);
  return;
}



undefined4 FUN_004014c0(void)

{
  char cVar1;
  int *unaff_ESI;
  
  if (DAT_0044a0f8 != (int *)0x0) {
    FUN_00401b10();
    (**(code **)(*DAT_0044a0f8 + 0xc))();
    DAT_0044a0f8[1] = 2;
    DAT_0044a0f8 = (int *)0x0;
  }
  if (unaff_ESI != (int *)0x0) {
    prism::message("[snd] select device (%s)",unaff_ESI[4]);
    DAT_0044a0f8 = unaff_ESI;
    cVar1 = (**(code **)(*unaff_ESI + 8))();
    if (cVar1 != '\0') {
      return 1;
    }
    DAT_0044a0f8 = (int *)0x0;
  }
  prism::message("[snd] select device = NULL");
  return 0;
}



void FUN_00401540(void)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = s__s_device_0041b577 + 1;
  for (pcVar2 = DAT_0041b634; pcVar2 != (char *)0x0; pcVar2 = *(char **)(pcVar2 + 0xbc)) {
    pcVar1 = pcVar2;
  }
  if (pcVar1[0x69] == '\0') {
    snd_eval_devicestring(*(undefined4 *)(pcVar1 + 0xb4));
    FUN_004014c0();
    return;
  }
  snd_eval_devicestring(*(undefined4 *)(pcVar1 + 0xb8));
  FUN_004014c0();
  return;
}



void snd_init_devices(void)

{
  char *pcVar1;
  char *pcVar2;
  
                    // 0x15a0  244  snd_init_devices
  pcVar1 = s__s_device_0041b577 + 1;
  for (pcVar2 = DAT_0041b634; pcVar2 != (char *)0x0; pcVar2 = *(char **)(pcVar2 + 0xbc)) {
    pcVar1 = pcVar2;
  }
  if (pcVar1[0x69] == '\0') {
    snd_eval_devicestring(*(undefined4 *)(pcVar1 + 0xb4));
    FUN_004014c0();
    return;
  }
  snd_eval_devicestring(*(undefined4 *)(pcVar1 + 0xb8));
  FUN_004014c0();
  return;
}



void snd_restart(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
                    // 0x15b0  248  snd_restart
  if (DAT_0044a0f8 != (int *)0x0) {
    FUN_00401b10();
    pcVar3 = s__s_device_0041b577 + 1;
    for (pcVar1 = DAT_0041b634; pcVar1 != (char *)0x0; pcVar1 = *(char **)(pcVar1 + 0xbc)) {
      pcVar3 = pcVar1;
    }
    if (pcVar3[0x69] == '\0') {
      pcVar3 = *(char **)(pcVar3 + 0xb4);
    }
    else {
      pcVar3 = *(char **)(pcVar3 + 0xb8);
    }
    iVar4 = _stricmp((char *)DAT_0044a0f8[4],pcVar3);
    if (iVar4 == 0) {
      cVar2 = (**(code **)(*DAT_0044a0f8 + 0x1c))();
      if (cVar2 == '\0') {
        DAT_0044a0f8 = (int *)0x0;
      }
      return;
    }
    if (DAT_0044a0f8 != (int *)0x0) {
      FUN_00401b10();
      (**(code **)(*DAT_0044a0f8 + 0xc))();
      DAT_0044a0f8[1] = 2;
      DAT_0044a0f8 = (int *)0x0;
    }
  }
  FUN_00401540();
  return;
}



bool FUN_00401660(void)

{
  int iVar1;
  
  iVar1 = FUN_00401330();
  return iVar1 != 0;
}



bool FUN_00401680(void)

{
  int iVar1;
  
  iVar1 = FUN_00401330();
  return iVar1 != 0;
}



bool snd_is_accelerated(void)

{
  int iVar1;
  
                    // 0x16a0  245  snd_is_accelerated
  iVar1 = FUN_00401330();
  return iVar1 != 0;
}



bool snd_is_stereo_reversed(void)

{
  int iVar1;
  
                    // 0x16c0  246  snd_is_stereo_reversed
  iVar1 = FUN_00401330();
  return iVar1 != 0;
}



undefined4 FUN_004016f0(void)

{
  string *psVar1;
  channel_t *pcVar2;
  uint uVar3;
  int unaff_ESI;
  
  uVar3 = *(uint *)(unaff_ESI + 0x68);
  if (uVar3 == 0) {
    if (unaff_ESI == -0x5c) {
      psVar1 = (string *)0x0;
    }
    else {
      psVar1 = (string *)(unaff_ESI + 0x60);
    }
    pcVar2 = prism::sound::device_t::open_channel(DAT_0044a0f8,psVar1,*(uint *)(unaff_ESI + 0x20));
    if (pcVar2 == (channel_t *)0x0) {
      return 0;
    }
    *(channel_t **)(unaff_ESI + 0x68) = pcVar2;
    if ((*(uint *)(unaff_ESI + 0x20) >> 0x10 & 1) == 0) {
      *(uint *)(unaff_ESI + 0x20) = *(uint *)(unaff_ESI + 0x20) ^ 0x10000;
    }
    uVar3 = *(uint *)(unaff_ESI + 0x20);
    if ((uVar3 >> 0x13 & 1) == 0) {
      uVar3 = uVar3 ^ 0x80000;
      *(uint *)(unaff_ESI + 0x20) = uVar3;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



void FUN_00401750(void)

{
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  attributes_t *paVar4;
  float10 fVar5;
  attributes_t local_34 [36];
  float local_10;
  
  uVar1 = *(uint *)(unaff_EBX + 0x20);
  if ((uVar1 >> 0x13 & 1) != 0) {
    puVar3 = (undefined4 *)(unaff_EBX + 0x24);
    paVar4 = local_34;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)paVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      paVar4 = paVar4 + 4;
    }
    if ((uVar1 >> 3 & 1) == 0) {
      fVar5 = (float10)snd_get_sfx_volume();
    }
    else {
      fVar5 = (float10)snd_get_music_volume();
    }
    local_10 = (float)(fVar5 * (float10)local_10);
    prism::sound::channel_t::update_attributes(*(channel_t **)(unaff_EBX + 0x68),local_34);
    if ((*(uint *)(unaff_EBX + 0x20) >> 0x13 & 1) != 0) {
      *(uint *)(unaff_EBX + 0x20) = *(uint *)(unaff_EBX + 0x20) ^ 0x80000;
    }
  }
  return;
}



void FUN_004017c0(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) >> 0x12 & 1) != 0) {
    prism::sound::channel_t::enable_playback(*(channel_t **)(param_1 + 0x68),false);
    if ((*(uint *)(param_1 + 0x20) >> 0x12 & 1) != 0) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) ^ 0x40000;
    }
  }
  if ((*(uint *)(param_1 + 0x20) >> 0x10 & 1) != 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) ^ 0x10000;
    prism::sound::device_t::close_channel(DAT_0044a0f8,*(channel_t **)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void snd_rolloff_factor(undefined4 param_1)

{
                    // 0x1820  249  snd_rolloff_factor
  _DAT_0044a128 = param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void snd_distance_factor(undefined4 param_1)

{
                    // 0x1830  237  snd_distance_factor
  _DAT_0044a124 = param_1;
  return;
}



void snd_def_mm_distances(undefined4 param_1,undefined4 param_2)

{
                    // 0x1840  229  snd_def_mm_distances
  DAT_0044a130 = param_1;
  DAT_0044a134 = param_2;
  return;
}



float10 snd_get_length(void)

{
                    // 0x1860  241  snd_get_length
  return (float10)0.0;
}



void __fastcall FUN_004018d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 4);
    (**(code **)p3core_system_delete_vector_exref)(iVar1);
    iVar1 = *(int *)(param_1 + 8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00401900(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  
  fVar1 = *(float *)(in_EAX + 0x24) - _DAT_0044a0fc;
  fVar2 = *(float *)(in_EAX + 0x28) - _DAT_0044a100;
  fVar3 = *(float *)(in_EAX + 0x2c) - _DAT_0044a104;
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 <
      *(float *)(in_EAX + 0x50) * *(float *)(in_EAX + 0x50)) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_00401980(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = param_2;
  return;
}



int * __thiscall FUN_00401990(int *param_1,int *param_2)

{
  unit_base_t *puVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    puVar1 = (unit_base_t *)*param_1;
    if (puVar1 != (unit_base_t *)0x0) {
      (**(code **)(*(int *)puVar1 + 4))();
      *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
      if (*(short *)(puVar1 + 4) == 0) {
        prism::unit_system_t::add_to_garbage(puVar1);
      }
    }
    iVar2 = *param_2;
    if ((iVar2 == 0) || (-1 < *(char *)(iVar2 + 6))) {
      iVar2 = 0;
    }
    else {
      *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + -1;
      *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) & 0xbf;
      iVar2 = *param_2;
    }
    *param_2 = 0;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + 1;
      *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) | 0x40;
    }
  }
  return param_1;
}



void __fastcall FUN_00401a10(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_1[2] == 0) {
    iVar1 = FUN_00401a60();
    param_1[2] = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0;
    *param_1 = *(int *)param_1[2] + -0xc + param_1[1] * 0xc;
  }
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_00401a60();
    puVar2[1] = param_1[2];
    param_1[2] = (int)puVar2;
    piVar3 = (int *)*puVar2;
    *param_1 = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  *param_1 = *piVar3;
  return;
}



void __fastcall FUN_00401a60(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)(**(code **)p3core_system_new_vector_exref)(*(int *)(param_1 + 4) * 0xc + 8);
  piVar1 = piVar3 + 2;
  *piVar3 = (int)piVar1;
  iVar2 = *(int *)(param_1 + 4) + -1;
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar4 = iVar2;
    piVar3 = piVar1;
    do {
      iVar4 = iVar4 + -1;
      *piVar3 = (int)(piVar3 + 3);
      piVar3 = piVar3 + 3;
      iVar5 = iVar2;
    } while (iVar4 != 0);
  }
  piVar1[iVar5 * 3] = 0;
  return;
}



void FUN_00401ab0(void)

{
  FUN_00401a10();
  return;
}



void FUN_00401ac0(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  
  ppuVar3 = (undefined **)PTR_LOOP_0041bde4;
  if ((undefined **)PTR_LOOP_0041bde4 != &PTR_LOOP_0041bde4) {
    do {
      puVar2 = (undefined *)0x0;
      if (ppuVar3[2] != (undefined *)0x0) {
        puVar2 = ppuVar3[2];
      }
      uVar1 = *(uint *)(puVar2 + 0x20);
      if ((((uVar1 >> 0x12 & 1) != 0) && ((uVar1 & 1) != 0)) && ((uVar1 >> 0x13 & 1) == 0)) {
        *(uint *)(puVar2 + 0x20) = uVar1 ^ 0x80000;
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_0041bde4);
  }
  return;
}



void FUN_00401b10(void)

{
  undefined *puVar1;
  undefined **ppuVar2;
  
  if ((undefined **)PTR_LOOP_0041bde4 != &PTR_LOOP_0041bde4) {
    ppuVar2 = (undefined **)PTR_LOOP_0041bde4;
    do {
      puVar1 = ppuVar2[2];
      if ((*(uint *)(puVar1 + 0x20) >> 0x12 & 1) != 0) {
        prism::sound::channel_t::enable_playback(*(channel_t **)(puVar1 + 0x68),false);
        if ((*(uint *)(puVar1 + 0x20) >> 0x12 & 1) != 0) {
          *(uint *)(puVar1 + 0x20) = *(uint *)(puVar1 + 0x20) ^ 0x40000;
        }
      }
      if ((*(uint *)(puVar1 + 0x20) >> 0x10 & 1) != 0) {
        *(uint *)(puVar1 + 0x20) = *(uint *)(puVar1 + 0x20) ^ 0x10000;
        prism::sound::device_t::close_channel(DAT_0044a0f8,*(channel_t **)(puVar1 + 0x68));
        *(undefined4 *)(puVar1 + 0x68) = 0;
      }
      ppuVar2 = (undefined **)*ppuVar2;
    } while (ppuVar2 != &PTR_LOOP_0041bde4);
  }
  return;
}



void snd_enforce_attributes(void)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  
                    // 0x1b90  238  snd_enforce_attributes
  ppuVar2 = (undefined **)PTR_LOOP_0041bde4;
  if (DAT_0044a0f8 != 0) {
    for (; ppuVar2 != &PTR_LOOP_0041bde4; ppuVar2 = (undefined **)*ppuVar2) {
      puVar3 = (undefined *)0x0;
      if (ppuVar2[2] != (undefined *)0x0) {
        puVar3 = ppuVar2[2];
      }
      uVar1 = *(uint *)(puVar3 + 0x20);
      if (((uVar1 >> 0x12 & 1) != 0) && ((uVar1 >> 0x13 & 1) == 0)) {
        *(uint *)(puVar3 + 0x20) = uVar1 ^ 0x80000;
      }
    }
  }
  return;
}



void snd_set_current_tag(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined **ppuVar3;
  
                    // 0x1be0  250  snd_set_current_tag
  ppuVar3 = (undefined **)PTR_LOOP_0041bde4;
  if ((undefined **)PTR_LOOP_0041bde4 == &PTR_LOOP_0041bde4) {
    DAT_0041bdcc = param_1;
    return;
  }
  do {
    puVar1 = (undefined *)0x0;
    if (ppuVar3[2] != (undefined *)0x0) {
      puVar1 = ppuVar3[2];
    }
    if ((*(int *)(puVar1 + 0x58) == param_1) || (*(int *)(puVar1 + 0x58) == -1)) {
      uVar2 = *(uint *)(puVar1 + 0x20) & 0xffdfffff;
    }
    else {
      uVar2 = *(uint *)(puVar1 + 0x20) | 0x200000;
    }
    *(uint *)(puVar1 + 0x20) = uVar2;
    ppuVar3 = (undefined **)*ppuVar3;
  } while (ppuVar3 != &PTR_LOOP_0041bde4);
  DAT_0041bdcc = param_1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void snd_listener(undefined4 *param_1,undefined4 *param_2)

{
                    // 0x1c40  247  snd_listener
  _DAT_0044a0fc = *param_1;
  _DAT_0044a100 = param_1[1];
  _DAT_0044a104 = param_1[2];
  _DAT_0044a108 = param_1[3];
  _DAT_0044a10c = param_1[4];
  _DAT_0044a110 = param_1[5];
  _DAT_0044a114 = param_1[6];
  _DAT_0044a118 = *param_2;
  _DAT_0044a11c = param_2[1];
  _DAT_0044a120 = param_2[2];
  FUN_00401ac0();
  return;
}



void __thiscall FUN_00401cb0(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  unit_base_t *puVar3;
  undefined4 *unaff_retaddr;
  
  if (*param_3 == 0) {
    *param_2 = 0;
    return;
  }
  param_1[1] = param_1[1] + -1;
  puVar1 = (undefined4 *)((undefined4 *)*param_3)[1];
  *puVar1 = *(undefined4 *)*param_3;
  *(int *)(*(int *)*param_3 + 4) = ((int *)*param_3)[1];
  iVar2 = *param_3;
  puVar3 = *(unit_base_t **)(iVar2 + 8);
  if (puVar3 != (unit_base_t *)0x0) {
    (**(code **)(*(int *)puVar3 + 4))();
    *(short *)(puVar3 + 4) = *(short *)(puVar3 + 4) + -1;
    if (*(short *)(puVar3 + 4) == 0) {
      prism::unit_system_t::add_to_garbage(puVar3);
    }
  }
  (**(code **)(*param_1 + 8))(iVar2);
  *unaff_retaddr = puVar1;
  return;
}



void __fastcall FUN_00401d20(int *param_1)

{
  int *piVar1;
  int *piVar2;
  unit_base_t *puVar3;
  
  piVar1 = param_1 + 2;
  piVar2 = (int *)param_1[2];
  while (piVar1 != piVar2) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      param_1[1] = param_1[1] + -1;
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      puVar3 = (unit_base_t *)piVar2[2];
      if ((puVar3 != (unit_base_t *)0x0) &&
         (*(short *)(puVar3 + 4) = *(short *)(puVar3 + 4) + -1, *(short *)(puVar3 + 4) == 0)) {
        prism::unit_system_t::add_to_garbage(puVar3);
      }
      (**(code **)(*param_1 + 8))(piVar2);
    }
    piVar2 = (int *)*piVar1;
  }
  return;
}



void __fastcall FUN_00401d80(int *param_1)

{
  int *piVar1;
  int *piVar2;
  unit_base_t *puVar3;
  
  piVar1 = param_1 + 2;
  piVar2 = (int *)param_1[2];
  while (piVar1 != piVar2) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      param_1[1] = param_1[1] + -1;
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      puVar3 = (unit_base_t *)piVar2[2];
      if (puVar3 != (unit_base_t *)0x0) {
        (**(code **)(*(int *)puVar3 + 4))();
        *(short *)(puVar3 + 4) = *(short *)(puVar3 + 4) + -1;
        if (*(short *)(puVar3 + 4) == 0) {
          prism::unit_system_t::add_to_garbage(puVar3);
        }
      }
      (**(code **)(*param_1 + 8))(piVar2);
    }
    piVar2 = (int *)*piVar1;
  }
  return;
}



void __fastcall FUN_00401de0(undefined *param_1)

{
  undefined **local_8;
  undefined1 local_4 [4];
  
  local_8 = (undefined **)PTR_LOOP_0041be00;
  if ((undefined **)PTR_LOOP_0041be00 != &PTR_LOOP_0041be00) {
    while (param_1 != local_8[2]) {
      local_8 = (undefined **)*local_8;
      if (local_8 == &PTR_LOOP_0041be00) {
        return;
      }
    }
    FUN_00401cb0(local_4,&local_8);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00401e30(undefined *param_1)

{
  unit_base_t *puVar1;
  undefined **ppuVar2;
  
  FUN_004017c0(param_1);
  ppuVar2 = (undefined **)PTR_LOOP_0041bde4;
  if ((undefined **)PTR_LOOP_0041bde4 != &PTR_LOOP_0041bde4) {
    while (param_1 != ppuVar2[2]) {
      ppuVar2 = (undefined **)*ppuVar2;
      if (ppuVar2 == &PTR_LOOP_0041bde4) {
        return;
      }
    }
    _DAT_0041bde0 = _DAT_0041bde0 + -1;
    *(undefined **)ppuVar2[1] = *ppuVar2;
    *(undefined **)(*ppuVar2 + 4) = ppuVar2[1];
    puVar1 = (unit_base_t *)ppuVar2[2];
    if ((puVar1 != (unit_base_t *)0x0) &&
       (*(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1, *(short *)(puVar1 + 4) == 0)) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
    (**(code **)(PTR_PTR_0041bddc + 8))(ppuVar2);
  }
  return;
}



void snd_finish(void)

{
  undefined **ppuVar1;
  unit_base_t *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  
                    // 0x1eb0  240  snd_finish
  ppuVar4 = (undefined **)PTR_LOOP_0041bde4;
  if ((undefined **)PTR_LOOP_0041bde4 != &PTR_LOOP_0041bde4) {
    do {
      ppuVar1 = (undefined **)*ppuVar4;
      puVar3 = (undefined *)0x0;
      if (ppuVar4[2] != (undefined *)0x0) {
        puVar3 = ppuVar4[2];
      }
      if ((*(uint *)(puVar3 + 0x20) >> 0x14 & 1) == 0) {
        prism::error("undestroyed sound unit in snd_finish - BUG!");
      }
      else {
        ppuVar4 = (undefined **)PTR_LOOP_0041be00;
        if ((undefined **)PTR_LOOP_0041be00 != &PTR_LOOP_0041be00) {
          do {
            if (puVar3 == ppuVar4[2]) {
              DAT_0041bdfc = DAT_0041bdfc + -1;
              *(undefined **)ppuVar4[1] = *ppuVar4;
              *(undefined **)(*ppuVar4 + 4) = ppuVar4[1];
              puVar2 = (unit_base_t *)ppuVar4[2];
              if (puVar2 != (unit_base_t *)0x0) {
                (**(code **)(*(int *)puVar2 + 4))();
                *(short *)(puVar2 + 4) = *(short *)(puVar2 + 4) + -1;
                if (*(short *)(puVar2 + 4) == 0) {
                  prism::unit_system_t::add_to_garbage(puVar2);
                }
              }
              (**(code **)(PTR_PTR_0041bdf8 + 8))(ppuVar4);
              break;
            }
            ppuVar4 = (undefined **)*ppuVar4;
          } while (ppuVar4 != &PTR_LOOP_0041be00);
        }
      }
      ppuVar4 = ppuVar1;
    } while (ppuVar1 != &PTR_LOOP_0041bde4);
  }
  return;
}



void snd_update_state(void)

{
  undefined **ppuVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  byte local_5;
  char local_4;
  
                    // 0x1f70  252  snd_update_state
  if (DAT_0044a0f8 == (int *)0x0) {
    return;
  }
  prism::sound::device_t::set_listener((device_t *)DAT_0044a0f8,(listener_t *)&DAT_0044a0fc);
  cVar3 = FUN_00401660();
  cVar4 = FUN_00401680();
  ppuVar9 = (undefined **)PTR_LOOP_0041bde4;
  if ((undefined **)PTR_LOOP_0041bde4 != &PTR_LOOP_0041bde4) {
    do {
      ppuVar1 = (undefined **)*ppuVar9;
      puVar10 = (undefined *)0x0;
      if (ppuVar9[2] != (undefined *)0x0) {
        puVar10 = ppuVar9[2];
      }
      if (((*(channel_t **)(puVar10 + 0x68) != (channel_t *)0x0) &&
          (bVar5 = prism::sound::channel_t::get_playback_state(*(channel_t **)(puVar10 + 0x68)),
          !bVar5)) && ((*(uint *)(puVar10 + 0x20) >> 0x11 & 1) != 0)) {
        *(uint *)(puVar10 + 0x20) = *(uint *)(puVar10 + 0x20) ^ 0x20000;
      }
      uVar2 = *(uint *)(puVar10 + 0x20);
      uVar7 = uVar2 >> 0x12;
      uVar8 = uVar2 >> 0x11;
      if (((uVar7 & 1) != 0) || ((uVar8 & 1) != 0)) {
        if ((puVar10[0x20] & 1) == 0) {
          local_4 = '\x01';
        }
        else {
          local_4 = FUN_00401900();
        }
        cVar6 = cVar3;
        if ((uVar2 >> 3 & 1) == 0) {
          cVar6 = cVar4;
        }
        if ((((uVar8 & 1) == 0) || ((~(byte)(uVar2 >> 0x15) & 1) == 0)) ||
           ((cVar6 == '\0' || (local_4 == '\0')))) {
          local_5 = 0;
          if (((uVar2 >> 1 & 1) == 0) && ((uVar8 & 1) != 0)) {
            *(uint *)(puVar10 + 0x20) = uVar2 ^ 0x20000;
          }
        }
        else {
          local_5 = 1;
        }
        if (local_5 == ((byte)uVar7 & 1)) {
          if ((local_5 != 0) && ((uVar7 & 1) != 0)) {
            FUN_00401750();
          }
        }
        else if (local_5 == 0) {
          prism::sound::channel_t::enable_playback(*(channel_t **)(puVar10 + 0x68),false);
          if ((*(uint *)(puVar10 + 0x20) >> 0x12 & 1) != 0) {
            *(uint *)(puVar10 + 0x20) = *(uint *)(puVar10 + 0x20) ^ 0x40000;
          }
          if ((*(uint *)(puVar10 + 0x20) >> 0x10 & 1) != 0) {
            *(uint *)(puVar10 + 0x20) = *(uint *)(puVar10 + 0x20) ^ 0x10000;
          }
          prism::sound::device_t::close_channel
                    ((device_t *)DAT_0044a0f8,*(channel_t **)(puVar10 + 0x68));
          *(undefined4 *)(puVar10 + 0x68) = 0;
        }
        else {
          cVar6 = FUN_004016f0();
          if (cVar6 == '\0') goto LAB_00402154;
          FUN_00401750();
          prism::sound::channel_t::enable_playback(*(channel_t **)(puVar10 + 0x68),true);
          if ((*(uint *)(puVar10 + 0x20) >> 0x12 & 1) == 0) {
            *(uint *)(puVar10 + 0x20) = *(uint *)(puVar10 + 0x20) ^ 0x40000;
          }
        }
        if (((*(uint *)(puVar10 + 0x20) >> 0x14 & 1) != 0) && (local_5 == 0)) {
          FUN_00401de0();
        }
      }
LAB_00402154:
      ppuVar9 = ppuVar1;
    } while (ppuVar1 != &PTR_LOOP_0041bde4);
  }
                    // WARNING: Could not recover jumptable at 0x0040216f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_0044a0f8 + 0x2c))();
  return;
}



undefined4 * __thiscall FUN_00402180(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_004135b8;
  FUN_00401d20();
  FUN_004018d0();
  *param_1 = &PTR_LAB_004135b0;
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_004021c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_004135c4;
  FUN_00401d80();
  FUN_004018d0();
  *param_1 = &PTR_LAB_004135b4;
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_00402200(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 4))();
  if (piVar1 == (int *)0x0) {
    *param_2 = 0;
    return param_2;
  }
  piVar1[2] = 0;
  iVar2 = *param_4;
  if ((iVar2 == 0) || (-1 < *(char *)(iVar2 + 6))) {
    iVar2 = 0;
  }
  piVar1[2] = iVar2;
  if (iVar2 != 0) {
    *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + 1;
  }
  piVar1[1] = *(int *)(*param_3 + 4);
  *piVar1 = *param_3;
  **(undefined4 **)(*param_3 + 4) = piVar1;
  *(int **)(*param_3 + 4) = piVar1;
  param_1[1] = param_1[1] + 1;
  *param_2 = piVar1;
  return param_2;
}



// snd_create

unit_base_t * __cdecl snd_create(undefined4 param_1,unit_base_t *param_2,undefined **param_3)

{
  undefined4 uVar1;
  int iVar2;
  unit_system_t *this;
  unit_base_t *puVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined1 local_4 [4];
  
                    // 0x2270  24  _snd_create
  ppuVar5 = &PTR_PTR_00449ffc;
  this = (unit_system_t *)get_engine_usystem();
  puVar3 = prism::unit_system_t::create_unit(this,(unit_descriptor_t *)ppuVar5);
  FUN_0040ab70(param_1);
  iVar2 = (int)param_3;
  uVar1 = DAT_0044a130;
  uVar4 = *(uint *)(puVar3 + 0x20) | (uint)param_2;
  *(uint *)(puVar3 + 0x20) = uVar4;
  *(undefined ***)(puVar3 + 0x58) = param_3;
  *(undefined4 *)(puVar3 + 0x4c) = uVar1;
  if ((uVar4 >> 0x13 & 1) == 0) {
    *(uint *)(puVar3 + 0x20) = uVar4 ^ 0x80000;
  }
  *(undefined4 *)(puVar3 + 0x50) = DAT_0044a134;
  if ((*(uint *)(puVar3 + 0x20) >> 0x13 & 1) == 0) {
    *(uint *)(puVar3 + 0x20) = *(uint *)(puVar3 + 0x20) ^ 0x80000;
  }
  *(short *)(puVar3 + 4) = *(short *)(puVar3 + 4) + 1;
  param_3 = &PTR_LOOP_0041bde4;
  param_2 = puVar3;
  FUN_00402200(local_4,&param_3,&param_2);
  *(short *)(puVar3 + 4) = *(short *)(puVar3 + 4) + -1;
  if (*(short *)(puVar3 + 4) == 0) {
    prism::unit_system_t::add_to_garbage(puVar3);
  }
  if ((iVar2 != DAT_0041bdcc) && (iVar2 != -1)) {
    *(uint *)(puVar3 + 0x20) = *(uint *)(puVar3 + 0x20) | 0x200000;
  }
  return puVar3;
}



// snd_create_oneshot

int __cdecl snd_create_oneshot(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  unit_base_t *puVar1;
  undefined4 *puVar2;
  int iVar3;
  unit_base_t *local_4;
  
                    // 0x2340  25  _snd_create_oneshot
  puVar1 = (unit_base_t *)snd_create(param_1,param_2,param_3);
  local_4 = (unit_base_t *)0x0;
  if (puVar1 != (unit_base_t *)0x0) {
    *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + 1;
    puVar1[6] = (unit_base_t)((byte)puVar1[6] | 0x40);
    local_4 = puVar1;
  }
  puVar1 = local_4;
  *(uint *)(local_4 + 0x20) = *(uint *)(local_4 + 0x20) | 0x100000;
  puVar2 = (undefined4 *)(**(code **)(PTR_PTR_0041bdf8 + 4))();
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    FUN_00401990(&local_4);
    puVar2[1] = PTR_LOOP_0041be04;
    *puVar2 = &PTR_LOOP_0041be00;
    *(undefined4 **)PTR_LOOP_0041be04 = puVar2;
    DAT_0041bdfc = DAT_0041bdfc + 1;
    puVar1 = local_4;
    PTR_LOOP_0041be04 = (undefined *)puVar2;
  }
  iVar3 = puVar2[2];
  if ((iVar3 == 0) || (-1 < *(char *)(iVar3 + 6))) {
    iVar3 = 0;
  }
  if (puVar1 != (unit_base_t *)0x0) {
    (**(code **)(*(int *)puVar1 + 4))();
    *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
    if (*(short *)(puVar1 + 4) == 0) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
  }
  return iVar3;
}



void __thiscall FUN_00402410(vprocess_t *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 0x88);
      prism::vdatalist_t::remove_pos
                ((vdatalist_t *)(param_1 + 0xf8),*(vdatalist_node_t **)(param_2 + 0x8c));
      prism::vprocess_t::unlock(param_1);
      param_2 = iVar1;
    } while (iVar1 != 0);
  }
  return;
}



void * __fastcall FUN_00402460(vprocess_t *param_1)

{
  vprocess_t *pvVar1;
  int iVar2;
  void *pvVar3;
  vptrlist_node_t *pvVar4;
  
  iVar2 = (**(code **)p3core_system_new_exref)(0x54);
  if (iVar2 == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)FUN_0040ac20();
  }
  pvVar4 = prism::vptrlist_t::append((vptrlist_t *)(param_1 + 0x108),pvVar3);
  *(vptrlist_node_t **)((int)pvVar3 + 0xc) = pvVar4;
  pvVar1 = param_1 + 0xe8;
  *(vprocess_t **)((int)pvVar3 + 0x4c) = pvVar1;
  *(vprocess_t **)((int)pvVar3 + 0x24) = pvVar1;
  *(vprocess_t **)((int)pvVar3 + 0x38) = pvVar1;
  prism::vprocess_t::lock(param_1);
  return pvVar3;
}



void __thiscall FUN_004024b0(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  vprocess_t *this;
  int iVar1;
  
  iVar1 = mem_sys_realloc(*(undefined4 *)(param_1 + 0x130),*(int *)(param_1 + 0x134) * 8 + 8);
  this = *(vprocess_t **)(param_1 + 0x134);
  *(vprocess_t **)(param_1 + 0x134) = this + 1;
  *(int *)(param_1 + 0x130) = iVar1;
  *(undefined4 *)(iVar1 + (int)this * 8) = param_3;
  *(undefined4 **)(iVar1 + 4 + (int)this * 8) = param_2;
  prism::vprocess_t::message(this,param_1,"registering device (%s)",*param_2);
  return;
}



int __thiscall FUN_00402510(vprocess_t *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(uint *)(param_1 + 0x134);
  piVar4 = *(int **)(param_1 + 0x130);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if (*piVar4 == param_2) break;
      piVar4 = piVar4 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if (uVar2 == uVar1) {
    return 0;
  }
  iVar3 = (**(code **)(piVar4[1] + 4))();
  *(int **)(iVar3 + 0x28) = piVar4;
  prism::vprocess_t::lock(param_1);
  return iVar3;
}



undefined2 FUN_00402570(int param_1)

{
  int *piVar1;
  short *psVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  psVar2 = (short *)(param_1 + 0x96);
  *psVar2 = *psVar2 + -1;
  uVar4 = *(undefined2 *)(param_1 + 0x96);
  if (*psVar2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x90);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*(int *)*puVar3 + 0x2c))(puVar3);
      }
    }
    FUN_00402410(param_1);
    uVar4 = 0;
  }
  return uVar4;
}



void net_iface_register(undefined4 param_1,undefined4 param_2)

{
                    // 0x25b0  183  net_iface_register
  FUN_004024b0(param_1,param_2);
  return;
}



void net_iface_alloc(undefined4 param_1)

{
                    // 0x25d0  173  net_iface_alloc
  FUN_00402510(param_1);
  return;
}



void net_iface_free(int param_1)

{
  vprocess_t *this;
  
                    // 0x25f0  179  net_iface_free
  this = DAT_0044a138;
  (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 8))(param_1);
                    // WARNING: Could not recover jumptable at 0x0040260b. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::unlock(this);
  return;
}



void FUN_00402620(vptrlist_t *param_1)

{
  int *piVar1;
  vptrlist_node_t *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  
  for (pvVar2 = *(vptrlist_node_t **)(param_1 + 4); pvVar2 != (vptrlist_node_t *)0x0;
      pvVar2 = *(vptrlist_node_t **)(pvVar2 + 4)) {
    iVar3 = *(int *)(pvVar2 + 8);
    *(short *)(iVar3 + 0x96) = *(short *)(iVar3 + 0x96) + -1;
    if (*(short *)(iVar3 + 0x96) == 0) {
      puVar4 = *(undefined4 **)(iVar3 + 0x90);
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 2;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*(int *)*puVar4 + 0x2c))(puVar4);
        }
      }
      FUN_00402410(iVar3);
    }
    prism::vptrlist_t::remove_pos(param_1,pvVar2);
  }
  return;
}



void net_sock_alloc(void)

{
                    // 0x2680  188  net_sock_alloc
  FUN_00402460();
  return;
}



undefined2 FUN_00402690(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}



// gfx_sprite

undefined4 __cdecl gfx_sprite(void)

{
                    // 0x26a0  5  _gfx_sprite
  return 0;
}



void net_iface_add(void *param_1)

{
  vprocess_t *pvVar1;
  
                    // 0x26b0  172  net_iface_add
  pvVar1 = DAT_0044a138;
  prism::vprocess_t::lock(DAT_0044a138);
  prism::vptrlist_t::insert((vptrlist_t *)(pvVar1 + 0x11c),param_1);
  return;
}



void net_iface_del(void *param_1)

{
  vptrlist_t *this;
  vprocess_t *this_00;
  vptrlist_node_t *pvVar1;
  
                    // 0x26e0  177  net_iface_del
  this_00 = DAT_0044a138;
  this = (vptrlist_t *)(DAT_0044a138 + 0x11c);
  pvVar1 = prism::vptrlist_t::find_ptr(this,param_1,(vptrlist_node_t *)0x0);
  prism::vptrlist_t::remove_pos(this,pvVar1);
                    // WARNING: Could not recover jumptable at 0x0040270b. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::unlock(this_00);
  return;
}



// WARNING: Function: __chkstk replaced with injection: alloca_probe

void FUN_00402720(ushort *param_1,vptrlist_t *param_2,undefined1 param_3)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  vptrlist_node_t *pvVar4;
  undefined4 *puVar5;
  vptrlist_node_t *pvVar6;
  void *pvVar7;
  mbio_t local_281c [12];
  uint local_2810;
  undefined4 *local_280c;
  uint local_2808;
  uint local_2804;
  undefined1 local_2800 [10236];
  undefined4 uStack_4;
  
  uStack_4 = 0x40272a;
  pvVar6 = *(vptrlist_node_t **)(param_2 + 4);
  while (pvVar6 != (vptrlist_node_t *)0x0) {
    pvVar2 = *(void **)(pvVar6 + 8);
    prism::mbio_t::open(local_281c,local_2800,0x2800);
    local_2804 = (uint)*(ushort *)((int)pvVar2 + 0x94);
    prism::mbio_t::write(local_281c,&local_2804,2);
    local_2808 = (uint)*param_1;
    prism::mbio_t::write(local_281c,&local_2808,2);
    local_2810 = (uint)*(ushort *)((int)pvVar2 + 0x80);
    prism::mbio_t::write(local_281c,&local_2810,2);
    prism::mbio_t::write(local_281c,&param_3,1);
    pvVar7 = pvVar2;
    do {
      prism::mbio_t::write(local_281c,pvVar7,(uint)*(ushort *)((int)pvVar7 + 0x82));
      pvVar7 = *(void **)((int)pvVar7 + 0x88);
    } while (pvVar7 != (void *)0x0);
    local_280c = *(undefined4 **)((int)pvVar2 + 0x90);
    iVar3 = *(int *)*local_280c;
    pvVar7 = prism::mbio_t::tell(local_281c);
    (**(code **)(iVar3 + 0x1c))(local_280c,local_2800,(int)pvVar7 - (int)local_2800);
    pvVar4 = *(vptrlist_node_t **)(pvVar6 + 4);
    prism::vptrlist_t::remove_pos(param_2,pvVar6);
    *(short *)((int)pvVar2 + 0x96) = *(short *)((int)pvVar2 + 0x96) + -1;
    pvVar6 = pvVar4;
    if (*(short *)((int)pvVar2 + 0x96) == 0) {
      puVar5 = *(undefined4 **)((int)pvVar2 + 0x90);
      if (puVar5 != (undefined4 *)0x0) {
        piVar1 = puVar5 + 2;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*(int *)*puVar5 + 0x2c))(puVar5);
        }
      }
      FUN_00402410(pvVar2);
    }
  }
  return;
}



void FUN_00402880(int param_1)

{
  FUN_00402720(param_1,param_1 + 0x18,1);
  FUN_00402720(param_1,param_1 + 0x2c,0);
  return;
}



void net_sock_iface(undefined4 param_1,undefined4 param_2)

{
                    // 0x28b0  194  net_sock_iface
  FUN_0040ace0(param_2);
  return;
}



void net_sock_connect(undefined4 param_1,undefined4 param_2)

{
                    // 0x28c0  192  net_sock_connect
  FUN_0040ac80(param_2);
  return;
}



void net_sock_bind(undefined4 param_1,undefined4 param_2)

{
                    // 0x28d0  190  net_sock_bind
  FUN_0040acb0(param_2);
  return;
}



void net_sock_avail(void)

{
                    // 0x28e0  189  net_sock_avail
  FUN_0040acf0();
  return;
}



void net_sock_recv(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x28f0  195  net_sock_recv
  FUN_0040aec0(param_2,param_3);
  return;
}



void net_sock_recvfrom(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
                    // 0x2910  196  net_sock_recvfrom
  FUN_0040add0(param_2,param_3,param_4,param_5);
  return;
}



void net_sock_sendv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    // 0x2930  198  net_sock_sendv
  FUN_0040af40(param_2,param_3,param_4);
  return;
}



void net_sock_sendtov(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
                    // 0x2950  197  net_sock_sendtov
  FUN_0040aee0(param_2,param_3,param_4,param_5,param_6);
  return;
}



void net_sock_close(void)

{
                    // 0x2980  191  net_sock_close
  FUN_0040ad10();
  return;
}



void net_iface_create(int *param_1)

{
                    // 0x2990  176  net_iface_create
                    // WARNING: Could not recover jumptable at 0x00402996. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))();
  return;
}



void net_iface_ioctl(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x29a0  181  net_iface_ioctl
  (**(code **)(*param_1 + 0xc))(param_2,param_3);
  return;
}



void net_iface_set(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    // 0x29c0  187  net_iface_set
  (**(code **)(*param_1 + 0x10))(param_2,param_3,param_4);
  return;
}



void net_iface_connect(int *param_1,undefined4 param_2)

{
                    // 0x29e0  175  net_iface_connect
  (**(code **)(*param_1 + 0x14))(param_2);
  return;
}



void net_iface_bind(int *param_1,undefined4 param_2)

{
                    // 0x29f0  174  net_iface_bind
  (**(code **)(*param_1 + 0x18))(param_2);
  return;
}



void net_iface_send(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    // 0x2a00  186  net_iface_send
  (**(code **)(*param_1 + 0x1c))(param_2,param_3,param_4);
  return;
}



void net_iface_recv(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    // 0x2a20  182  net_iface_recv
  (**(code **)(*param_1 + 0x20))(param_2,param_3,param_4);
  return;
}



void net_iface_get_address(undefined4 *param_1)

{
                    // 0x2a40  180  net_iface_get_address
  (**(code **)(*(int *)*param_1 + 0x24))(param_1);
  return;
}



void net_iface_saddr_alloc(int *param_1)

{
                    // 0x2a50  184  net_iface_saddr_alloc
                    // WARNING: Could not recover jumptable at 0x00402a56. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x28))();
  return;
}



void net_iface_saddr_free(int *param_1,undefined4 param_2)

{
                    // 0x2a60  185  net_iface_saddr_free
  (**(code **)(*param_1 + 0x2c))(param_2);
  return;
}



void net_sock_free(int param_1)

{
  vprocess_t *this;
  
                    // 0x2a70  193  net_sock_free
  FUN_0040ad10();
  FUN_00402620(param_1 + 0x40);
  FUN_00402620(param_1 + 0x18);
  FUN_00402620(param_1 + 0x2c);
  this = DAT_0044a138;
  prism::vptrlist_t::remove_pos
            ((vptrlist_t *)(DAT_0044a138 + 0x108),*(vptrlist_node_t **)(param_1 + 0xc));
  FUN_0040ac60();
  (**(code **)p3core_system_delete_exref)(param_1);
                    // WARNING: Could not recover jumptable at 0x00402ac9. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::unlock(this);
  return;
}



vdatalist_node_t * FUN_00402ad0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  vprocess_t *this;
  int *piVar2;
  vdatalist_node_t *pvVar3;
  vdatalist_node_t *pvVar4;
  vdatalist_node_t *pvVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  vdatalist_node_t *pvVar11;
  undefined2 local_14;
  uint local_10;
  int local_c;
  vdatalist_node_t *local_8;
  uint local_4;
  
  iVar8 = 0;
  local_14 = 0;
  if (param_2 != 0) {
    piVar2 = param_1 + 1;
    iVar10 = param_2;
    do {
      iVar8 = iVar8 + *piVar2;
      local_14 = (undefined2)iVar8;
      piVar2 = piVar2 + 2;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  pvVar3 = (vdatalist_node_t *)0x0;
  local_8 = (vdatalist_node_t *)0x0;
  if (param_2 == 0) {
    return (vdatalist_node_t *)0x0;
  }
  local_c = param_2;
  do {
    uVar9 = param_1[1];
    pvVar11 = (vdatalist_node_t *)*param_1;
    param_1 = param_1 + 2;
    local_10 = uVar9;
    this = DAT_0044a138;
    while (DAT_0044a138 = this, uVar9 != 0) {
      if ((pvVar3 == (vdatalist_node_t *)0x0) ||
         (pvVar5 = pvVar3, *(short *)(pvVar3 + 0x82) == 0x80)) {
        local_10 = uVar9;
        pvVar4 = prism::vdatalist_t::append((vdatalist_t *)(this + 0xf8));
        pvVar5 = pvVar4 + 8;
        *(vdatalist_node_t **)(pvVar4 + 0x94) = pvVar4;
        *(undefined4 *)(pvVar4 + 0x8c) = 0xffffffff;
        *(undefined2 *)(pvVar4 + 0x88) = 0xffff;
        *(undefined2 *)(pvVar4 + 0x8a) = 0;
        *(undefined4 *)(pvVar4 + 0x90) = 0;
        *(undefined2 *)(pvVar4 + 0x9e) = 1;
        *(undefined4 *)(pvVar4 + 0x98) = 0;
        prism::vprocess_t::lock(this);
        if (pvVar3 == (vdatalist_node_t *)0x0) {
          *(undefined2 *)(pvVar4 + 0x88) = local_14;
          local_8 = pvVar5;
        }
        else {
          *(vdatalist_node_t **)(pvVar3 + 0x88) = pvVar5;
        }
      }
      local_4 = 0x80 - *(ushort *)(pvVar5 + 0x82);
      puVar6 = &local_10;
      if (local_4 <= uVar9) {
        puVar6 = &local_4;
      }
      uVar1 = *puVar6;
      pvVar3 = pvVar11;
      pvVar4 = pvVar5 + *(ushort *)(pvVar5 + 0x82);
      for (uVar7 = uVar1 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pvVar4 = *(undefined4 *)pvVar3;
        pvVar3 = pvVar3 + 4;
        pvVar4 = pvVar4 + 4;
      }
      for (uVar7 = uVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pvVar4 = *pvVar3;
        pvVar3 = pvVar3 + 1;
        pvVar4 = pvVar4 + 1;
      }
      *(short *)(pvVar5 + 0x82) = *(short *)(pvVar5 + 0x82) + (short)uVar1;
      pvVar11 = pvVar11 + uVar1;
      uVar9 = uVar9 - uVar1;
      local_10 = uVar9;
      pvVar3 = pvVar5;
      this = DAT_0044a138;
    }
    local_c = local_c + -1;
  } while (local_c != 0);
  return local_8;
}



undefined4 __fastcall FUN_00402c30(int param_1)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
}



void __fastcall FUN_00402c40(int param_1)

{
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}



// inp_get_trigger_name

undefined4 * __cdecl inp_get_trigger_name(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *_Str1;
  
                    // 0x2c50  11  _inp_get_trigger_name
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = 0;
  uVar3 = 0;
  _Str1 = s_reserved_0041be24;
  do {
    iVar1 = _stricmp(_Str1,param_1);
    if (iVar1 == 0) {
      return &DAT_0041be20 + iVar2 * 0x82;
    }
    uVar3 = uVar3 + 0x208;
    iVar2 = iVar2 + 1;
    _Str1 = _Str1 + 0x208;
  } while (uVar3 < 0x2a468);
  return (undefined4 *)0x0;
}



// inp_get_trigger_code

undefined4 * __cdecl inp_get_trigger_code(uint param_1)

{
                    // 0x2cb0  10  _inp_get_trigger_code
  if (param_1 < 0x14d) {
    return &DAT_0041be20 + param_1 * 0x82;
  }
  return (undefined4 *)0x0;
}



// inp_bind_command

void __cdecl inp_bind_command(int param_1,char *param_2,undefined1 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  vdatalist_node_t *pvVar3;
  
                    // 0x2cd0  6  _inp_bind_command
  if (param_1 != 0) {
    if (*(vdatalist_node_t **)(param_1 + 0x44) != (vdatalist_node_t *)0x0) {
      prism::chunk_space_t::remove
                ((chunk_space_t *)&DAT_0044a13c,*(vdatalist_node_t **)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (param_2 != (char *)0x0) {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pvVar3 = prism::chunk_space_t::insert
                         ((chunk_space_t *)&DAT_0044a13c,param_2,
                          (uint)(pcVar2 + (1 - (int)(param_2 + 1))));
      *(vdatalist_node_t **)(param_1 + 0x44) = pvVar3;
    }
    *(undefined1 *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x48) = param_4;
  }
  return;
}



// inp_bind_impulse

void __cdecl inp_bind_impulse(int param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x2d30  7  _inp_bind_impulse
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    *(undefined4 *)(param_1 + 0x48) = param_3;
  }
  return;
}



// inp_unbind_impulse

void __cdecl inp_unbind_impulse(int param_1)

{
  uint uVar1;
  
                    // 0x2d50  17  _inp_unbind_impulse
  if (param_1 != 0) {
    uVar1 = 0;
    do {
      if (*(int *)((int)&DAT_0041be6c + uVar1) == param_1) {
        *(undefined4 *)((int)&DAT_0041be6c + uVar1) = 0;
        *(undefined4 *)((int)&DAT_0041be68 + uVar1) = 0;
      }
      uVar1 = uVar1 + 0x208;
    } while (uVar1 < 0x2a468);
  }
  return;
}



void inp_unbind_command(char *param_1)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  int *piVar3;
  
                    // 0x2d90  159  inp_unbind_command
  if (param_1 != (char *)0x0) {
    piVar3 = &DAT_0041be64;
    iVar2 = 0x14d;
    do {
      if (((*piVar3 != 0) && (_Str2 = *(char **)(*piVar3 + 0xc), _Str2 != (char *)0x0)) &&
         (iVar1 = _stricmp(param_1,_Str2), iVar1 == 0)) {
        prism::chunk_space_t::remove((chunk_space_t *)&DAT_0044a13c,(vdatalist_node_t *)*piVar3);
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 0x82;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// inp_search_trigger_impulse

undefined4 * __cdecl inp_search_trigger_impulse(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
                    // 0x2df0  16  _inp_search_trigger_impulse
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (param_2 + -0x41be20) / 0x208 + 1;
      if (0x14c < uVar1) {
        return (undefined4 *)0x0;
      }
    }
    piVar2 = &DAT_0041be6c + uVar1 * 0x82;
    do {
      if (*piVar2 == param_1) {
        return &DAT_0041be20 + uVar1 * 0x82;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x82;
    } while (uVar1 < 0x14d);
  }
  return (undefined4 *)0x0;
}



// inp_search_trigger_command

int * __cdecl inp_search_trigger_command(char *param_1,int param_2)

{
  char *_Str2;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
                    // 0x2e60  15  _inp_search_trigger_command
  if (param_1 == (char *)0x0) {
    return (int *)0x0;
  }
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (param_2 + -0x41be20) / 0x208 + 1;
    if (0x14c < uVar3) {
      return (int *)0x0;
    }
  }
  piVar2 = &DAT_0041be64 + uVar3 * 0x82;
  while( true ) {
    if (((*piVar2 != 0) && (_Str2 = *(char **)(*piVar2 + 0xc), _Str2 != (char *)0x0)) &&
       (iVar1 = _stricmp(param_1,_Str2), iVar1 == 0)) break;
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 0x82;
    if (0x14c < uVar3) {
      return (int *)0x0;
    }
  }
  return piVar2 + -0x11;
}



void FUN_00402ef0(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  cmd_register_command(&PTR_s_bind_imp_00446294,0xffffffff);
  cmd_register_command(&PTR_s_unbind_imp_004462a8,0xffffffff);
  cmd_register_command(&PTR_s_bind_cmd_004462bc,0xffffffff);
  cmd_register_command(&PTR_s_unbind_cmd_004462d0,0xffffffff);
  iVar3 = 0;
  puVar1 = &DAT_0041be5c;
  iVar4 = 0x14d;
  do {
    *(int *)(puVar1 + -0x3c) = iVar3;
    *(undefined4 *)(puVar1 + -8) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + -4) = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 0x208;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = &DAT_00444e88;
  iVar3 = 10;
  do {
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0xffffffff;
    puVar2 = puVar2 + 0x82;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



undefined4 FUN_00402fa0(void)

{
  return 0x14d;
}



uint inp_store_bindings(def_pool_t *param_1)

{
  def_pool_t *this;
  def_pool_t *this_00;
  def_obj_t *pdVar1;
  uint extraout_EAX;
  char *pcVar2;
  uint extraout_EAX_00;
  char *pcVar3;
  uint local_4;
  
                    // 0x2fb0  151  inp_store_bindings
  prism::def_pool_t::clear(param_1);
  pdVar1 = prism::def_pool_t::new_object(param_1,"commands",0xffffffff);
  if (pdVar1 == (def_obj_t *)0x0) {
    prism::def_pool_t::clear(param_1);
    return extraout_EAX & 0xffffff00;
  }
  prism::def_pool_t::add_object(param_1,pdVar1);
  this = *(def_pool_t **)(pdVar1 + 0xac);
  pdVar1 = prism::def_pool_t::new_object(param_1,"impulses",0xffffffff);
  if (pdVar1 == (def_obj_t *)0x0) {
LAB_00403128:
    prism::def_pool_t::clear(param_1);
    return extraout_EAX_00 & 0xffffff00;
  }
  prism::def_pool_t::add_object(param_1,pdVar1);
  this_00 = *(def_pool_t **)(pdVar1 + 0xac);
  pcVar3 = s_reserved_0041be24;
  local_4 = 0;
  do {
    if (*pcVar3 != '\0') {
      if (*(int *)(pcVar3 + 0x48) != 0) {
        pdVar1 = prism::def_pool_t::new_object(this_00,pcVar3,0xffffffff);
        if (pdVar1 == (def_obj_t *)0x0) goto LAB_00403128;
        prism::def_pool_t::add_object(this_00,pdVar1);
        prism::def_obj_t::set_value
                  (pdVar1,"impulse",(char *)(*(int *)(pcVar3 + 0x48) + 4),0xffffffff);
        if (*(int *)(pcVar3 + 0x44) != 0) {
          prism::def_obj_t::set_int(pdVar1,"id",*(int *)(pcVar3 + 0x44),0xffffffff);
        }
      }
      if ((*(int *)(pcVar3 + 0x40) != 0) && (*(int *)(*(int *)(pcVar3 + 0x40) + 0xc) != 0)) {
        pdVar1 = prism::def_pool_t::new_object(this,pcVar3,0xffffffff);
        if (pdVar1 == (def_obj_t *)0x0) goto LAB_00403128;
        prism::def_pool_t::add_object(this,pdVar1);
        if (*(int *)(pcVar3 + 0x40) == 0) {
          pcVar2 = (char *)0x0;
        }
        else {
          pcVar2 = *(char **)(*(int *)(pcVar3 + 0x40) + 0xc);
        }
        prism::def_obj_t::set_value(pdVar1,"command",pcVar2,0xffffffff);
        if (pcVar3[0x3c] != '\0') {
          prism::def_obj_t::set_bool(pdVar1,"privileged",true,0xffffffff);
        }
        if (*(int *)(pcVar3 + 0x44) != 0) {
          prism::def_obj_t::set_int(pdVar1,"id",*(int *)(pcVar3 + 0x44),0xffffffff);
        }
      }
    }
    local_4 = local_4 + 0x208;
    pcVar3 = pcVar3 + 0x208;
    if (0x2a467 < local_4) {
      return CONCAT31((int3)(local_4 >> 8),1);
    }
  } while( true );
}



void __fastcall FUN_00403140(undefined4 param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *in_EAX;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = &DAT_0041be64;
  iVar5 = 0x14d;
  puVar3 = in_EAX;
  do {
    if (((*piVar4 == 0) || (pcVar2 = *(char **)(*piVar4 + 0xc), pcVar2 == (char *)0x0)) ||
       (*pcVar2 == '\0')) {
      *(undefined4 *)((param_2 - (int)in_EAX) + (int)puVar3) = 1;
    }
    else {
      *(undefined4 *)((param_2 - (int)in_EAX) + (int)puVar3) = 0;
    }
    piVar1 = piVar4 + 2;
    piVar4 = piVar4 + 0x82;
    iVar5 = iVar5 + -1;
    *puVar3 = (uint)(*piVar1 == 0);
    puVar3 = puVar3 + 1;
  } while (iVar5 != 0);
  return;
}



undefined1 FUN_00403190(int param_1,int param_2,int param_3,char param_4)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  def_pool_t *in_EAX;
  def_obj_t *pdVar4;
  def_obj_t *pdVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined1 local_d;
  
  if (in_EAX == (def_pool_t *)0x0) {
    return 1;
  }
  pdVar4 = prism::def_pool_t::find(in_EAX,"commands",0xffffffff,false);
  pdVar5 = prism::def_pool_t::find(in_EAX,"impulses",0xffffffff,false);
  if ((pdVar4 == (def_obj_t *)0x0) || (pdVar5 == (def_obj_t *)0x0)) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(pdVar4 + 0xac) + 0x50);
  local_d = 1;
  do {
    if (iVar2 == 0) {
      for (iVar2 = *(int *)(*(int *)(pdVar5 + 0xac) + 0x50); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)
          ) {
        pdVar4 = *(def_obj_t **)(iVar2 + 8);
        pcVar9 = prism::def_obj_t::get_value(pdVar4,"impulse",0xffffffff);
        if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
          iVar10 = prism::def_obj_t::get_int(pdVar4,"id",0xffffffff);
          piVar7 = (int *)inp_get_trigger_name(pdVar4);
          if (piVar7 == (int *)0x0) {
            local_d = 0;
            prism::warning("[inp] Unknown trigger name \'%s\'",pdVar4);
          }
          else {
            iVar11 = inp_get_impulse_name(pcVar9);
            if (iVar11 == 0) {
              local_d = 0;
              prism::warning("[inp] Unknown impulse name \'%s\'",pcVar9);
            }
            else if (param_4 == '\0') {
              if (*(int *)(param_1 + *piVar7 * 4) == param_3) {
                if (*(char *)((int)piVar7 + 0x3d) != '\0') {
                  *(undefined1 *)((int)piVar7 + 0x3e) = 1;
                }
                piVar7[0x13] = iVar11;
                piVar7[0x12] = iVar10;
                *(undefined1 *)(iVar11 + 0x14) = 0;
              }
            }
            else if ((iVar11 == piVar7[0x13]) && (iVar10 == piVar7[0x12])) {
              *(undefined4 *)(param_1 + *piVar7 * 4) = 1;
            }
            else {
              *(int *)(param_1 + *piVar7 * 4) = param_3;
            }
          }
        }
      }
      return local_d;
    }
    pdVar4 = *(def_obj_t **)(iVar2 + 8);
    pbVar6 = (byte *)prism::def_obj_t::get_value(pdVar4,"command",0xffffffff);
    if (pbVar6 != (byte *)0x0) {
      if (*pbVar6 == 0) {
        pbVar6 = (byte *)0x0;
      }
      bVar3 = prism::def_obj_t::get_bool(pdVar4,"privileged",0xffffffff);
      piVar7 = (int *)inp_get_trigger_name(pdVar4);
      if (piVar7 == (int *)0x0) {
        local_d = 0;
        prism::warning("[inp] Unknown trigger name \'%s\'",pdVar4);
      }
      else if (param_4 == '\0') {
        if (*(int *)(param_2 + *piVar7 * 4) == param_3) {
          if (*(char *)((int)piVar7 + 0x3d) != '\0') {
            *(undefined1 *)((int)piVar7 + 0x3e) = 1;
          }
          iVar10 = prism::def_obj_t::get_int(pdVar4,"id",0xffffffff);
          inp_bind_command(piVar7,pbVar6,bVar3,iVar10);
        }
      }
      else {
        if (piVar7[0x11] == 0) {
          pbVar8 = (byte *)0x0;
        }
        else {
          pbVar8 = *(byte **)(piVar7[0x11] + 0xc);
        }
        bVar12 = pbVar8 == pbVar6;
        if ((pbVar8 != (byte *)0x0) && (pbVar6 != (byte *)0x0)) {
          do {
            bVar1 = *pbVar8;
            bVar12 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_004032a4:
              iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_004032a9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar12 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_004032a4;
            pbVar8 = pbVar8 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar10 = 0;
LAB_004032a9:
          bVar12 = iVar10 == 0;
        }
        if (((bool)(char)piVar7[0x10] != bVar3) || (!bVar12)) {
          *(int *)(param_2 + *piVar7 * 4) = param_3;
        }
        else {
          *(undefined4 *)(param_2 + *piVar7 * 4) = 1;
        }
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}



// inp_restore_bindings

undefined4 __cdecl inp_restore_bindings(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_a68 [333];
  int local_534 [333];
  
                    // 0x3440  14  _inp_restore_bindings
  FUN_00403140();
  cVar1 = FUN_00403190(local_534,local_a68,2,1);
  cVar2 = FUN_00403190(local_534,local_a68,3,1);
  cVar3 = FUN_00403190(local_534,local_a68,4,1);
  if (cVar1 == '\0') {
    prism::error("[inp] Malformed system trigger bindings compiled in the application!");
    return 0;
  }
  FUN_00403140();
  FUN_00403190(local_534,local_a68,2,1);
  if (cVar2 != '\0') {
    FUN_00403190(local_534,local_a68,3,1);
  }
  if (cVar3 != '\0') {
    FUN_00403190(local_534,local_a68,4,1);
  }
  puVar6 = &DAT_0041be64;
  iVar7 = 0;
  iVar5 = 0x14d;
  do {
    if (*(int *)((int)local_a68 + iVar7) == 0) {
      puVar6[-4] = 0;
      puVar6[-3] = 0;
      *(undefined1 *)(puVar6 + -2) = 0;
      *(undefined1 *)((int)puVar6 + -7) = 0;
      *(undefined1 *)((int)puVar6 + -6) = 0;
      *(undefined1 *)((int)puVar6 + -5) = 0;
      if ((vdatalist_node_t *)*puVar6 != (vdatalist_node_t *)0x0) {
        prism::chunk_space_t::remove((chunk_space_t *)&DAT_0044a13c,(vdatalist_node_t *)*puVar6);
        *puVar6 = 0;
      }
      *(undefined1 *)(puVar6 + -1) = 0;
      puVar6[1] = 0;
    }
    if (*(int *)((int)local_534 + iVar7) == 0) {
      puVar6[-4] = 0;
      puVar6[-3] = 0;
      *(undefined1 *)(puVar6 + -2) = 0;
      *(undefined1 *)((int)puVar6 + -7) = 0;
      *(undefined1 *)((int)puVar6 + -6) = 0;
      *(undefined1 *)((int)puVar6 + -5) = 0;
      uVar4 = inp_get_impulse_name(0);
      puVar6[2] = uVar4;
      puVar6[1] = 0;
    }
    puVar6 = puVar6 + 0x82;
    iVar7 = iVar7 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  cVar1 = FUN_00403190(local_534,local_a68,2,0);
  if (cVar1 == '\0') {
    prism::error("[inp] Could not restore system bindings.");
    return 0;
  }
  if (cVar2 != '\0') {
    cVar1 = FUN_00403190(local_534,local_a68,3,0);
    if (cVar1 == '\0') {
      prism::error("[inp] Could not restore user bindings.");
      return 0;
    }
  }
  if (cVar3 != '\0') {
    cVar1 = FUN_00403190(local_534,local_a68,4,0);
    if (cVar1 == '\0') {
      prism::error("[inp] Could not restore modal bindings.");
      return 0;
    }
  }
  return 1;
}



int __thiscall FUN_004036b0(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 8) <= param_2) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  return *(int *)(param_1 + 4) + param_2 * 0xc;
}



void inp_init_devices(void)

{
  int iVar1;
  
                    // 0x3b20  136  inp_init_devices
  iVar1 = (**(code **)p3core_system_new_exref)(200);
  if (iVar1 == 0) {
    DAT_0044a170 = (vprocess_t *)0x0;
  }
  else {
    DAT_0044a170 = (vprocess_t *)FUN_0040bdd0();
  }
  process_add(DAT_0044a170,0);
                    // WARNING: Could not recover jumptable at 0x00403b54. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::lock(DAT_0044a170);
  return;
}



void inp_shutdown_devices(void)

{
                    // 0x3b60  150  inp_shutdown_devices
  if (DAT_0044a16c != (int *)0x0) {
    (**(code **)(*DAT_0044a16c + 0xc))();
    DAT_0044a16c = (int *)0x0;
  }
                    // WARNING: Could not recover jumptable at 0x00403b7f. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::unlock(DAT_0044a170);
  return;
}



undefined1 inp_is_active(void)

{
                    // 0x3b90  138  inp_is_active
  return DAT_004462f0;
}



void inp_handle_impulses(char param_1)

{
                    // 0x3ba0  133  inp_handle_impulses
  DAT_004462ec = DAT_004462ec + (uint)(param_1 != '\0') * 2 + -1;
  return;
}



undefined1 inp_mouse_reports_delta(void)

{
                    // 0x3bc0  144  inp_mouse_reports_delta
  return DAT_0044a1f4;
}



char inp_set_mouse_reports_delta(char param_1)

{
  char cVar1;
  
  cVar1 = DAT_0044a1f4;
                    // 0x3bd0  148  inp_set_mouse_reports_delta
  if (DAT_0044a1f4 != param_1) {
    DAT_0044a1f4 = param_1;
    if (DAT_004462f0 == '\0') {
      DAT_0044a1f5 = 1;
      return cVar1;
    }
    if (param_1 != '\0') {
      FUN_004080f0();
      FUN_00408130(0);
      return cVar1;
    }
    FUN_00408110(0);
  }
  return cVar1;
}



void inp_set_mouse_sensitivity(float param_1)

{
  char local_10 [15];
  undefined1 local_1;
  
                    // 0x3c20  149  inp_set_mouse_sensitivity
  prism::v_snprintf(local_10,0x10,"%f",(double)param_1);
  local_1 = 0;
  prism::cvar_t::set((cvar_t *)(s_>m_sensitivity_004462f7 + 1),local_10);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 inp_get_mouse_sensitivity(void)

{
                    // 0x3c60  132  inp_get_mouse_sensitivity
  return (float10)_DAT_004462f4;
}



void inp_cursor_info(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
                    // 0x3c70  122  inp_cursor_info
  iVar1 = inp_get_trigger_code(0x100);
  iVar2 = inp_get_trigger_code(0x101);
  *param_1 = *(undefined4 *)(iVar1 + 0x34);
  *param_2 = *(undefined4 *)(iVar2 + 0x34);
  return;
}



void inp_cursor_info_set(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
                    // 0x3ca0  123  inp_cursor_info_set
  iVar1 = inp_get_trigger_code(0x100);
  iVar2 = inp_get_trigger_code(0x101);
  *(undefined4 *)(iVar1 + 0x34) = param_1;
  *(undefined4 *)(iVar2 + 0x34) = param_2;
  return;
}



uint inp_joy_get_name(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
                    // 0x3cd0  142  inp_joy_get_name
  if ((((int)param_1 < 0x143) || (param_1 = param_1 - 0x143, DAT_0044a174 <= (int)param_1)) ||
     (DAT_0044a16c == (int *)0x0)) {
    return param_1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*DAT_0044a16c + 0x3c))(param_1,param_2,param_3);
  return uVar1;
}



uint inp_joy_get_axis_name(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
                    // 0x3d10  139  inp_joy_get_axis_name
  if ((((int)param_1 < 0x143) || (param_1 = param_1 - 0x143, DAT_0044a174 <= (int)param_1)) ||
     (DAT_0044a16c == (int *)0x0)) {
    return param_1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*DAT_0044a16c + 0x40))(param_1,param_2,param_3,param_4);
  return uVar1;
}



undefined4 inp_joy_get_count(void)

{
                    // 0x3d50  140  inp_joy_get_count
  return DAT_0044a174;
}



// inp_joy_set_dead_zone

uint __cdecl inp_joy_set_dead_zone(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
                    // 0x3d60  12  _inp_joy_set_dead_zone
  uVar1 = param_1 - 0x143;
  if ((((int)uVar1 < DAT_0044a174) && (0x142 < param_1)) && (DAT_0044a16c != (int *)0x0)) {
    uVar1 = (**(code **)(*DAT_0044a16c + 0x48))(uVar1,param_2,param_3,1);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



float10 inp_joy_get_dead_zone(int param_1,undefined4 param_2)

{
  float10 fVar1;
  
                    // 0x3da0  141  inp_joy_get_dead_zone
  if (((param_1 + -0x143 < DAT_0044a174) && (0x142 < param_1)) && (DAT_0044a16c != (int *)0x0)) {
    fVar1 = (float10)(**(code **)(*DAT_0044a16c + 0x4c))(param_1 + -0x143,param_2);
    return fVar1;
  }
  return (float10)-1.0;
}



undefined4 inp_force_stop(int param_1,undefined4 param_2)

{
  char cVar1;
  
                    // 0x3de0  130  inp_force_stop
  if ((DAT_0044a174 <= param_1 + -0x143) || (param_1 < 0x143)) {
    return 0;
  }
  if ((DAT_0044a16c == (int *)0x0) ||
     (cVar1 = (**(code **)(*DAT_0044a16c + 0x30))(param_1 + -0x143,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



undefined4 inp_force_create(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    // 0x3e20  127  inp_force_create
  if ((DAT_0044a174 <= param_1 + -0x143) || (param_1 < 0x143)) {
    return 0;
  }
  if (DAT_0044a16c == (int *)0x0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*DAT_0044a16c + 0x24))(param_1 + -0x143,param_2);
  return uVar1;
}



undefined4 inp_force_destroy(int param_1,undefined4 param_2)

{
  char cVar1;
  
                    // 0x3e60  128  inp_force_destroy
  if ((DAT_0044a174 <= param_1 + -0x143) || (param_1 < 0x143)) {
    return 0;
  }
  if ((DAT_0044a16c == (int *)0x0) ||
     (cVar1 = (**(code **)(*DAT_0044a16c + 0x2c))(param_1 + -0x143,param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



uint inp_force_play(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
                    // 0x3ea0  129  inp_force_play
  uVar1 = param_1 - 0x143;
  if ((((int)uVar1 < DAT_0044a174) && (0x142 < param_1)) && (DAT_0044a16c != (int *)0x0)) {
    uVar1 = (**(code **)(*DAT_0044a16c + 0x34))(uVar1,param_2,param_3,param_4);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



uint inp_force_change(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
                    // 0x3ef0  126  inp_force_change
  uVar1 = param_1 - 0x143;
  if ((((int)uVar1 < DAT_0044a174) && (0x142 < param_1)) && (DAT_0044a16c != (int *)0x0)) {
    uVar1 = (**(code **)(*DAT_0044a16c + 0x28))(uVar1,param_2,param_3);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



uint inp_trackir_init(undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  
                    // 0x3f30  157  inp_trackir_init
  if (DAT_0044a16c == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*DAT_0044a16c + 0x54))(param_1);
  return uVar1;
}



uint inp_trackir_present(void)

{
  uint in_EAX;
  uint uVar1;
  
                    // 0x3f50  158  inp_trackir_present
  if (DAT_0044a16c == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    // WARNING: Could not recover jumptable at 0x00403f5f. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*DAT_0044a16c + 0x58))();
  return uVar1;
}



uint inp_trackir_active(void)

{
  uint in_EAX;
  uint uVar1;
  
                    // 0x3f70  153  inp_trackir_active
  if (DAT_0044a16c == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    // WARNING: Could not recover jumptable at 0x00403f7f. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*DAT_0044a16c + 0x5c))();
  return uVar1;
}



float10 inp_trackir_get_axis_data(undefined4 param_1)

{
  float10 fVar1;
  
                    // 0x3f90  156  inp_trackir_get_axis_data
  if (DAT_0044a16c == (int *)0x0) {
    return (float10)0.0;
  }
  fVar1 = (float10)(**(code **)(*DAT_0044a16c + 0x60))(param_1);
  return fVar1;
}



uint inp_trackir_enable(void)

{
  uint in_EAX;
  uint uVar1;
  
                    // 0x3fb0  155  inp_trackir_enable
  if (DAT_0044a16c == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    // WARNING: Could not recover jumptable at 0x00403fbf. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*DAT_0044a16c + 100))();
  return uVar1;
}



uint inp_trackir_disable(void)

{
  uint in_EAX;
  uint uVar1;
  
                    // 0x3fd0  154  inp_trackir_disable
  if (DAT_0044a16c == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
                    // WARNING: Could not recover jumptable at 0x00403fdf. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*DAT_0044a16c + 0x68))();
  return uVar1;
}



void FUN_00403ff0(float *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float *unaff_EBX;
  int unaff_EDI;
  int local_10 [3];
  float local_4;
  
  if (DAT_0044a1f6 == '\0') {
    *param_1 = *(float *)(unaff_EDI + 8);
    *unaff_EBX = *(float *)(unaff_EDI + 0xc);
    return;
  }
  local_4 = *(float *)(unaff_EDI + 0xc);
  fVar1 = *(float *)(unaff_EDI + 8);
  uVar6 = 0;
  if (3 < (int)DAT_0044a1f8) {
    iVar5 = (DAT_0044a1f8 - 4 >> 2) + 1;
    uVar6 = iVar5 * 4;
    pfVar3 = (float *)&DAT_0044a210;
    do {
      iVar5 = iVar5 + -1;
      fVar1 = fVar1 + pfVar3[-3] + pfVar3[-1] + pfVar3[1] + pfVar3[3];
      local_4 = local_4 + pfVar3[-2] + *pfVar3 + pfVar3[2] + pfVar3[4];
      pfVar3 = pfVar3 + 8;
    } while (iVar5 != 0);
  }
  while (uVar6 < DAT_0044a1f8) {
    fVar1 = fVar1 + (float)(&DAT_0044a204)[uVar6 * 2];
    uVar6 = uVar6 + 1;
    local_4 = local_4 + *(float *)(&DAT_0044a200 + uVar6 * 8);
  }
  fVar2 = (float)(int)DAT_0044a1f8;
  if ((int)DAT_0044a1f8 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_10[1] = 1;
  fVar2 = 1.0 / (fVar2 + 1.0);
  local_10[0] = DAT_0044a1f8 + 1;
  piVar4 = local_10;
  if (DAT_0044a1f8 + 1 != 0) {
    piVar4 = local_10 + 1;
  }
  DAT_0044a204 = *(undefined4 *)(unaff_EDI + 8);
  DAT_0044a208 = *(undefined4 *)(unaff_EDI + 0xc);
  DAT_0044a1f8 = *piVar4;
  *param_1 = fVar1 * fVar2;
  *unaff_EBX = fVar2 * local_4;
  return;
}



void FUN_00404120(float param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  DAT_0044a168 = DAT_0044a168 + param_1;
  DAT_0044a164 = DAT_0044a164 + param_2;
  param_1 = 0.0;
  param_2 = 0.0;
  oswindow_get_properties(0,&param_1,&param_2);
  fVar1 = (float)(int)param_1;
  puVar2 = &local_4;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_4 = 0;
  if ((0.0 <= DAT_0044a168) && (puVar2 = &param_1, DAT_0044a168 <= fVar1)) {
    puVar2 = &DAT_0044a168;
  }
  fVar1 = (float)(int)param_2;
  DAT_0044a168 = (float)*puVar2;
  if ((int)param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (0.0 <= DAT_0044a164) {
    if (DAT_0044a164 <= fVar1) {
      return;
    }
    DAT_0044a164 = fVar1;
    return;
  }
  DAT_0044a164 = 0.0;
  return;
}



void FUN_00404230(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  DAT_0044a164 = *(undefined4 *)(in_EAX + 0xc);
  DAT_0044a168 = *(undefined4 *)(in_EAX + 8);
  uVar1 = *(undefined4 *)(in_EAX + 0x14);
  uVar2 = *(undefined4 *)(in_EAX + 0x10);
  iVar3 = inp_get_trigger_code(0x100);
  iVar4 = inp_get_trigger_code(0x101);
  *(undefined4 *)(iVar3 + 0x34) = uVar2;
  *(undefined4 *)(iVar4 + 0x34) = uVar1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00404280(void)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  float local_10;
  float local_c;
  int local_8;
  int local_4;
  
  FUN_00404120(*(undefined4 *)(in_EAX + 8),*(undefined4 *)(in_EAX + 0xc));
  oswindow_get_properties(0,&local_8,&local_4);
  fVar1 = (float)local_8;
  if (local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_c = (DAT_0044a168 + DAT_0044a168) / fVar1 - 1.0;
  fVar1 = (float)local_4;
  if (local_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = 1.0 - (DAT_0044a164 + DAT_0044a164) / fVar1;
  iVar2 = inp_get_trigger_code(0x100);
  iVar3 = inp_get_trigger_code(0x101);
  *(float *)(iVar2 + 0x34) = local_c;
  *(float *)(iVar3 + 0x34) = local_10;
  FUN_00403ff0(&local_10);
  iVar2 = 0;
  if (local_10 <= 0.0) {
    if (local_10 < 0.0) {
      iVar2 = inp_get_trigger_code(0x102);
      fVar1 = *(float *)(iVar2 + 0x34) - _DAT_004462f4 * local_10;
      goto LAB_00404381;
    }
  }
  else {
    iVar2 = inp_get_trigger_code(0x103);
    fVar1 = _DAT_004462f4 * local_10 + *(float *)(iVar2 + 0x34);
LAB_00404381:
    *(float *)(iVar2 + 0x34) = fVar1;
  }
  iVar3 = 0;
  if (local_c <= 0.0) {
    if (0.0 <= local_c) goto LAB_004043fd;
    iVar3 = inp_get_trigger_code(0x105 - (uint)(DAT_0044a1ec != 0));
    fVar1 = *(float *)(iVar3 + 0x34) - _DAT_004462f4 * local_c;
  }
  else {
    iVar3 = inp_get_trigger_code((DAT_0044a1ec != 0) + 0x104);
    fVar1 = _DAT_004462f4 * local_c + *(float *)(iVar3 + 0x34);
  }
  *(float *)(iVar3 + 0x34) = fVar1;
LAB_004043fd:
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    *(undefined1 *)(iVar2 + 0x3d) = 1;
  }
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x3c) = 0;
    *(undefined1 *)(iVar3 + 0x3d) = 1;
  }
  return;
}



void FUN_00404420(void)

{
  oswindow_process_message_queue();
  if ((DAT_004462f0 != '\0') && (DAT_0044a1f4 != '\0')) {
    FUN_00408150(0);
  }
  return;
}



undefined4 inp_joy_switch(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
                    // 0x4440  143  inp_joy_switch
  if (((DAT_0044a17c < DAT_0044a174) && (0x142 < DAT_0044a17c + 0x143)) &&
     (DAT_0044a16c != (int *)0x0)) {
    (**(code **)(*DAT_0044a16c + 0x48))(DAT_0044a17c,0x3f666666,0xffffffff,1);
  }
  if (((DAT_0044a178 < DAT_0044a174) && (0x142 < DAT_0044a178 + 0x143)) &&
     (DAT_0044a16c != (int *)0x0)) {
    (**(code **)(*DAT_0044a16c + 0x48))(DAT_0044a178,0x3f666666,0xffffffff,1);
  }
  DAT_0044a17c = -1;
  DAT_0044a178 = -1;
  if (param_1 != -1) {
    DAT_0044a17c = param_1 + -0x143;
  }
  if (param_2 != -1) {
    DAT_0044a178 = param_2 + -0x143;
  }
  iVar5 = 0x125;
  param_1 = 2;
  do {
    iVar1 = inp_get_trigger_code(iVar5 + 1);
    iVar2 = inp_get_trigger_code(iVar5);
    iVar3 = inp_get_trigger_code(iVar5 + 2);
    iVar4 = inp_get_trigger_code(iVar5 + 3);
    *(undefined1 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined1 *)(iVar1 + 0x3d) = 0;
    *(undefined1 *)(iVar1 + 0x3e) = 0;
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined1 *)(iVar2 + 0x3d) = 0;
    *(undefined1 *)(iVar2 + 0x3e) = 0;
    *(undefined1 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined1 *)(iVar3 + 0x3d) = 0;
    *(undefined1 *)(iVar3 + 0x3e) = 0;
    *(undefined1 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined1 *)(iVar4 + 0x3d) = 0;
    *(undefined1 *)(iVar4 + 0x3e) = 0;
    iVar5 = iVar5 + 0x14;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if (((DAT_0044a17c < DAT_0044a174) && (0x142 < DAT_0044a17c + 0x143)) &&
     (DAT_0044a16c != (int *)0x0)) {
    (**(code **)(*DAT_0044a16c + 0x48))(DAT_0044a17c,0,0xffffffff,1);
  }
  if (((DAT_0044a178 < DAT_0044a174) && (0x142 < DAT_0044a178 + 0x143)) &&
     (DAT_0044a16c != (int *)0x0)) {
    (**(code **)(*DAT_0044a16c + 0x48))(DAT_0044a178,0,0xffffffff,1);
  }
  return 1;
}



int __thiscall FUN_004045f0(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 8) <= param_2) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  return param_2 * 0x1c + *(int *)(param_1 + 4);
}



undefined4 FUN_00404640(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *_Str;
  
  iVar3 = cvar_get("i_joystick1");
  iVar4 = cvar_get("i_joystick2");
  if (iVar3 == param_1) {
    _Str = param_2;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0xbc);
    while (iVar1 = iVar2, iVar1 != 0) {
      iVar3 = iVar1;
      iVar2 = *(int *)(iVar1 + 0xbc);
    }
    if (*(char *)(iVar3 + 0x69) == '\0') {
      _Str = *(char **)(iVar3 + 0xb4);
    }
    else {
      _Str = *(char **)(iVar3 + 0xb8);
    }
  }
  lVar5 = strtol(_Str,(char **)0x0,0);
  if (iVar4 != param_1) {
    iVar3 = *(int *)(iVar4 + 0xbc);
    while (iVar2 = iVar3, iVar2 != 0) {
      iVar4 = iVar2;
      iVar3 = *(int *)(iVar2 + 0xbc);
    }
    if (*(char *)(iVar4 + 0x69) == '\0') {
      param_2 = *(char **)(iVar4 + 0xb4);
    }
    else {
      param_2 = *(char **)(iVar4 + 0xb8);
    }
  }
  lVar6 = strtol(param_2,(char **)0x0,0);
  if (lVar5 < 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = lVar5 + 0x143;
  }
  if (lVar6 < 0) {
    inp_joy_switch(iVar3,0xffffffff);
    return 1;
  }
  inp_joy_switch(iVar3,lVar6 + 0x143);
  return 1;
}



undefined4 inp_init_input(undefined4 param_1)

{
  float fVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  char *pcVar11;
  int iStack_c;
  int aiStack_8 [2];
  
                    // 0x4740  137  inp_init_input
  FUN_004056b0(param_1);
  pcVar11 = s_i_device_00446498;
  for (pcVar2 = DAT_00446554; pcVar2 != (char *)0x0; pcVar2 = *(char **)(pcVar2 + 0xbc)) {
    pcVar11 = pcVar2;
  }
  if (pcVar11[0x69] == '\0') {
    pcVar11 = *(char **)(pcVar11 + 0xb4);
  }
  else {
    pcVar11 = *(char **)(pcVar11 + 0xb8);
  }
  iVar5 = _stricmp(pcVar11,"dinput");
  if (iVar5 == 0) {
    prism::error(
                "[inp] Fix your configuration file - \'dinput\' is no longer valid value for i_device variable. Use \'di8\' instead."
                );
    pcVar11 = "di8";
  }
  uVar10 = 0;
  iVar5 = hw_device_count();
  if (iVar5 != 0) {
    do {
      piVar6 = (int *)hw_device_get(uVar10);
      if (((piVar6[2] == 3) && (iVar5 = _stricmp((char *)piVar6[4],pcVar11), iVar5 == 0)) &&
         (cVar3 = (**(code **)(*piVar6 + 8))(), cVar3 != '\0')) {
        DAT_0044a16c = piVar6;
        break;
      }
      uVar10 = uVar10 + 1;
      uVar7 = hw_device_count();
    } while (uVar10 < uVar7);
  }
  uVar10 = 0;
  if (DAT_0044a16c == (int *)0x0) {
    if ((*pcVar11 != '\0') && (iVar5 = _stricmp(pcVar11,"os"), iVar5 != 0)) {
      prism::message("[inp] Input device \'%s\' not found, falling back to legacy support.",pcVar11)
      ;
    }
    DAT_0044a1e8 = 1;
  }
  iStack_c = 0;
  aiStack_8[0] = 0;
  oswindow_get_properties(0,&iStack_c,aiStack_8);
  fVar1 = (float)iStack_c;
  if (iStack_c < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  DAT_0044a168 = fVar1 * 0.5;
  fVar1 = (float)aiStack_8[0];
  if (aiStack_8[0] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  DAT_0044a164 = fVar1 * 0.5;
  if (DAT_0044a1f4 != '\x01') {
    DAT_0044a1f4 = '\x01';
    if (DAT_004462f0 == '\0') {
      DAT_0044a1f5 = 1;
    }
    else {
      FUN_004080f0(0);
      FUN_00408130(0);
    }
  }
  if ((DAT_0044a16c != (int *)0x0) &&
     (DAT_0044a174 = (**(code **)(*DAT_0044a16c + 0x44))(), DAT_0044a174 != 0)) {
    do {
      iVar5 = inp_get_trigger_code(uVar10 + 0x143);
      uVar4 = (**(code **)(*DAT_0044a16c + 0x50))(uVar10);
      piVar6 = DAT_0044a16c;
      *(undefined1 *)(iVar5 + 0x204) = uVar4;
      (**(code **)(*piVar6 + 0x3c))(uVar10,iVar5 + 0x14,0x20);
      uVar10 = uVar10 + 1;
    } while (uVar10 < DAT_0044a174);
  }
  lVar8 = strtol(DAT_0044661c,(char **)0x0,0);
  lVar9 = strtol(DAT_004466ec,(char **)0x0,0);
  if ((int)DAT_0044a174 <= lVar8) {
    lVar8 = -1;
    prism::cvar_t::set((cvar_t *)s_i_joystick1_00446568,"-1");
  }
  if ((int)DAT_0044a174 <= lVar9) {
    lVar9 = -1;
    prism::cvar_t::set((cvar_t *)s_i_joystick2_00446638,"-1");
  }
  if (lVar8 < 0) {
    iVar5 = -1;
  }
  else {
    iVar5 = lVar8 + 0x143;
  }
  if (lVar9 < 0) {
    inp_joy_switch(iVar5,0xffffffff);
    return 1;
  }
  inp_joy_switch(iVar5,lVar9 + 0x143);
  return 1;
}



undefined * inp_fetch_keycode(void)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
                    // 0x49b0  125  inp_fetch_keycode
  uVar1 = DAT_0044a1fc;
  if (DAT_00448670 <= DAT_0044a1fc) {
    return (undefined *)0x0;
  }
  uVar2 = DAT_0044a1fc + 1;
  bVar3 = DAT_00448670 <= DAT_0044a1fc;
  DAT_0044a1fc = uVar2;
  if (bVar3) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  return PTR_DAT_0044866c + uVar1 * 0x14;
}



void inp_reset_keycode_queue(void)

{
                    // 0x4a60  146  inp_reset_keycode_queue
  DAT_00448670 = 0;
  DAT_0044a1fc = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00404a70(void)

{
  cvar_register_variable(s_m_filter_00446978,0);
  cvar_register_variable(s_>m_sensitivity_004462f7 + 1,0);
  cvar_register_variable(s_m_invert_004463c8,0);
  cvar_register_variable(s_i_device_00446498,0);
  cvar_register_variable(s_i_deadzone_004467d8,0);
  cvar_register_variable(s_i_joystick1_00446568,0);
  cvar_register_variable(s_i_joystick2_00446638,0);
  cvar_register_variable(s_i_feedback_00446708,0);
  cvar_register_variable(s_i_force_gain_004468a8,0);
  DAT_00448670 = 0;
  DAT_0044a1fc = 0;
  DAT_0044a1f8 = 0;
  FUN_00405660();
  FUN_00402ef0();
  _DAT_0044a180 = 0;
  _DAT_0044a184 = 0;
  _DAT_0044a188 = 0;
  _DAT_0044a198 = 0;
  _DAT_0044a1c0 = 0;
  _DAT_0044a19c = 0;
  _DAT_0044a1c4 = 0;
  _DAT_0044a1a0 = 0;
  _DAT_0044a1c8 = 0;
  _DAT_0044a1a4 = 0;
  _DAT_0044a1cc = 0;
  _DAT_0044a1a8 = 0;
  _DAT_0044a1d0 = 0;
  _DAT_0044a1ac = 0;
  _DAT_0044a1d4 = 0;
  _DAT_0044a1b0 = 0;
  _DAT_0044a1d8 = 0;
  _DAT_0044a18c = 0;
  _DAT_0044a1b4 = 0;
  _DAT_0044a1dc = 0;
  _DAT_0044a190 = 0;
  _DAT_0044a1b8 = 0;
  _DAT_0044a1e0 = 0;
  _DAT_0044a194 = 0;
  _DAT_0044a1bc = 0;
  _DAT_0044a1e4 = 0;
  return;
}



void inp_set_active(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  
  cVar4 = (char)param_1;
                    // 0x4bb0  147  inp_set_active
  if ((DAT_004462f0 != cVar4) || (bVar1 = false, DAT_0044a1f5 != '\0')) {
    bVar1 = true;
  }
  uVar5 = 0;
  DAT_004462f0 = cVar4;
  if (DAT_0044a16c != (int *)0x0) {
    (**(code **)(*DAT_0044a16c + 0x1c))(param_1);
  }
  if ((bVar1) && (DAT_0044a1f4 != '\0')) {
    if (cVar4 == '\0') {
      FUN_00408110(0);
    }
    else {
      FUN_004080f0();
      FUN_00408130(0);
    }
    DAT_0044a1f5 = '\0';
  }
  DAT_00446a60 = 0;
  iVar2 = FUN_00402fa0();
  if (iVar2 != 0) {
    do {
      inp_get_trigger_code(uVar5);
      FUN_00402c40();
      uVar5 = uVar5 + 1;
      uVar3 = FUN_00402fa0();
    } while (uVar5 < uVar3);
  }
  return;
}



int __thiscall FUN_00404c50(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  
  cVar2 = FUN_0040f150(*(int *)(param_1 + 8) + 1);
  if (cVar2 == '\0') {
    return 0;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + -0x14 + *(int *)(param_1 + 8) * 0x14);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = param_2[4];
  return *(int *)(param_1 + 4) + -0x14 + *(int *)(param_1 + 8) * 0x14;
}



undefined * FUN_00404cb0(void)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [20];
  
  iVar2 = FUN_00404c50(local_14);
  if (iVar2 == 0) {
    return (undefined *)0x0;
  }
  uVar1 = DAT_00448670 - 1;
  if (DAT_00448670 <= uVar1) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  return PTR_DAT_0044866c + uVar1 * 0x14;
}



void FUN_00404d10(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  bool bVar4;
  
  bVar4 = *unaff_EDI == 1;
  iVar1 = inp_get_trigger_code(unaff_EDI[2]);
  if ((bVar4) && (DAT_004462f0 == '\0')) {
    return;
  }
  iVar2 = FUN_00402c30();
  if ((((iVar2 == 0) || (*(char *)(iVar1 + 0x40) == '\0')) &&
      ((DAT_004462ec < 1 || (iVar2 = FUN_00402c30(), iVar2 == 0)))) &&
     (puVar3 = (undefined4 *)FUN_00404cb0(), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0;
    *(short *)(puVar3 + 2) = (short)unaff_EDI[2];
    *(char *)((int)puVar3 + 10) = (char)unaff_EDI[4];
    *(char *)((int)puVar3 + 0xb) = (char)unaff_EDI[1];
    *(bool *)(puVar3 + 1) = bVar4;
  }
  if (bVar4) {
    *(int *)(iVar1 + 0x38) = DAT_0044a1f0;
    *(undefined1 *)(iVar1 + 0x3c) = 1;
    *(undefined1 *)(iVar1 + 0x3f) = 0;
    return;
  }
  if (DAT_0044a1f0 == *(int *)(iVar1 + 0x38)) {
    *(undefined1 *)(iVar1 + 0x3f) = 1;
    return;
  }
  *(undefined1 *)(iVar1 + 0x3c) = 0;
  *(undefined1 *)(iVar1 + 0x3d) = 0;
  *(undefined1 *)(iVar1 + 0x3e) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined1 *)(iVar1 + 0x3f) = 0;
  return;
}



void FUN_00404dd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  iVar2 = inp_get_trigger_code(0x10f - (uint)(iVar1 == 6));
  *(undefined4 *)(iVar2 + 0x38) = DAT_0044a1f0;
  *(undefined1 *)(iVar2 + 0x3c) = 1;
  *(undefined1 *)(iVar2 + 0x3f) = 1;
  puVar3 = (undefined4 *)FUN_00404cb0();
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 1;
    *(undefined1 *)(puVar3 + 2) = 1;
    puVar3[3] = 0;
    *(char *)(puVar3 + 4) = (char)unaff_ESI[1];
    *(bool *)(puVar3 + 1) = iVar1 != 6;
  }
  return;
}



void FUN_00404e30(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  iVar2 = inp_get_trigger_code(unaff_EDI[2] + 0x106);
  puVar3 = (undefined4 *)FUN_00404cb0();
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 1;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[3] = 1 << ((byte)unaff_EDI[2] & 0x1f);
    *(char *)(puVar3 + 4) = (char)unaff_EDI[1];
    *(bool *)(puVar3 + 1) = iVar1 == 3;
  }
  if (iVar1 == 3) {
    *(int *)(iVar2 + 0x38) = DAT_0044a1f0;
    *(undefined1 *)(iVar2 + 0x3c) = 1;
    *(undefined1 *)(iVar2 + 0x3f) = 0;
    return;
  }
  if (DAT_0044a1f0 == *(int *)(iVar2 + 0x38)) {
    *(undefined1 *)(iVar2 + 0x3f) = 1;
    return;
  }
  *(undefined1 *)(iVar2 + 0x3c) = 0;
  *(undefined1 *)(iVar2 + 0x3d) = 0;
  *(undefined1 *)(iVar2 + 0x3e) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined1 *)(iVar2 + 0x3f) = 0;
  return;
}



void FUN_00404ec0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  bool bVar4;
  
  bVar4 = *unaff_ESI == 8;
  iVar2 = inp_get_trigger_code(unaff_ESI[5] + 0x143);
  iVar1 = DAT_0044a178;
  *(bool *)(unaff_ESI[4] + 0x74 + iVar2) = bVar4;
  iVar2 = unaff_ESI[5];
  if ((iVar2 == DAT_0044a17c) || (iVar2 == iVar1)) {
    iVar2 = inp_get_trigger_code(((iVar2 != iVar1) - 1 & 0x14) + 0x118 + unaff_ESI[4]);
    puVar3 = (undefined4 *)FUN_00404cb0();
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 2;
      iVar1 = unaff_ESI[4];
      *(undefined1 *)(puVar3 + 3) = 0;
      *(undefined1 *)((int)puVar3 + 0xd) = 0;
      *(undefined1 *)((int)puVar3 + 0xe) = 0;
      puVar3[2] = 1 << ((byte)iVar1 & 0x1f);
      *(undefined1 *)((int)puVar3 + 0xf) = 0;
      *(bool *)(puVar3 + 1) = bVar4;
    }
    if (bVar4) {
      *(int *)(iVar2 + 0x38) = DAT_0044a1f0;
      *(undefined1 *)(iVar2 + 0x3c) = 1;
      *(undefined1 *)(iVar2 + 0x3f) = 0;
      return;
    }
    if (DAT_0044a1f0 == *(int *)(iVar2 + 0x38)) {
      *(undefined1 *)(iVar2 + 0x3f) = 1;
      return;
    }
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    *(undefined1 *)(iVar2 + 0x3d) = 0;
    *(undefined1 *)(iVar2 + 0x3e) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined1 *)(iVar2 + 0x3f) = 0;
  }
  return;
}



void FUN_00404f90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  iVar2 = inp_get_trigger_code(*(int *)(param_1 + 0x14) + 0x143);
  if (*(int *)(param_1 + 0x18) == -1) {
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    *(float *)(iVar2 + 0x50 + *(int *)(param_1 + 0x18) * 4) =
         *(float *)(param_1 + 8) * 1.5259022e-05;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if ((iVar2 == DAT_0044a17c) || (iVar2 == DAT_0044a178)) {
    uVar8 = (iVar2 != DAT_0044a178) - 1 & 0x14;
    iVar3 = inp_get_trigger_code(uVar8 + 0x126);
    iVar4 = inp_get_trigger_code(uVar8 + 0x125);
    iVar5 = inp_get_trigger_code(uVar8 + 0x127);
    iVar6 = inp_get_trigger_code(uVar8 + 0x128);
    *(undefined1 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined1 *)(iVar3 + 0x3d) = 0;
    *(undefined1 *)(iVar3 + 0x3e) = 0;
    *(undefined1 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined1 *)(iVar4 + 0x3d) = 0;
    *(undefined1 *)(iVar4 + 0x3e) = 0;
    *(undefined1 *)(iVar5 + 0x3c) = 0;
    *(undefined4 *)(iVar5 + 0x34) = 0;
    *(undefined1 *)(iVar5 + 0x3d) = 0;
    *(undefined1 *)(iVar5 + 0x3e) = 0;
    *(undefined1 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    *(undefined1 *)(iVar6 + 0x3d) = 0;
    *(undefined1 *)(iVar6 + 0x3e) = 0;
    uVar1 = DAT_0044a1f0;
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 < 0x4651) {
      if (iVar2 == 18000) {
        *(undefined1 *)(iVar6 + 0x3c) = 1;
        *(undefined4 *)(iVar6 + 0x38) = uVar1;
      }
      else if (iVar2 < 0x2329) {
        if (iVar2 == 9000) {
          *(undefined1 *)(iVar3 + 0x3c) = 1;
          *(undefined4 *)(iVar3 + 0x38) = uVar1;
        }
        else if (iVar2 == 0) {
          *(undefined1 *)(iVar5 + 0x3c) = 1;
          *(undefined4 *)(iVar5 + 0x38) = uVar1;
        }
        else if (iVar2 == 0x1194) {
          *(undefined1 *)(iVar3 + 0x3c) = 1;
          *(undefined4 *)(iVar3 + 0x38) = uVar1;
          *(undefined1 *)(iVar5 + 0x3c) = 1;
          *(undefined4 *)(iVar5 + 0x38) = uVar1;
        }
      }
      else if (iVar2 == 0x34bc) {
        *(undefined1 *)(iVar3 + 0x3c) = 1;
        *(undefined4 *)(iVar3 + 0x38) = uVar1;
        *(undefined1 *)(iVar6 + 0x3c) = 1;
        *(undefined4 *)(iVar6 + 0x38) = uVar1;
      }
    }
    else if (iVar2 == 0x57e4) {
      *(undefined1 *)(iVar6 + 0x3c) = 1;
      *(undefined4 *)(iVar6 + 0x38) = uVar1;
      *(undefined1 *)(iVar4 + 0x3c) = 1;
      *(undefined4 *)(iVar4 + 0x38) = uVar1;
    }
    else if (iVar2 == 27000) {
      *(undefined1 *)(iVar4 + 0x3c) = 1;
      *(undefined4 *)(iVar4 + 0x38) = uVar1;
    }
    else if (iVar2 == 0x7b0c) {
      *(undefined1 *)(iVar4 + 0x3c) = 1;
      *(undefined4 *)(iVar4 + 0x38) = uVar1;
      *(undefined1 *)(iVar5 + 0x3c) = 1;
      *(undefined4 *)(iVar5 + 0x38) = uVar1;
    }
    puVar7 = (undefined4 *)FUN_00404cb0();
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 2;
      puVar7[2] = 0;
      *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(iVar4 + 0x3c);
      *(undefined1 *)((int)puVar7 + 0xd) = *(undefined1 *)(iVar3 + 0x3c);
      *(undefined1 *)((int)puVar7 + 0xe) = *(undefined1 *)(iVar5 + 0x3c);
      *(undefined1 *)((int)puVar7 + 0xf) = *(undefined1 *)(iVar6 + 0x3c);
      *(undefined1 *)(puVar7 + 1) = 0;
    }
  }
  return;
}



void FUN_00405180(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  if (DAT_00446a60 == 0) {
    DAT_00446a60 = 0;
    return;
  }
  if (DAT_00446a60 == 0) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  do {
    switch(*(undefined4 *)(PTR_DAT_00446a5c + iVar3)) {
    case 0:
    case 1:
      FUN_004045f0(uVar2);
      FUN_00404d10();
      break;
    case 2:
    case 3:
      FUN_004045f0(uVar2);
      FUN_00404e30();
      break;
    case 4:
      FUN_004045f0(uVar2);
      FUN_00404230();
      break;
    case 5:
      FUN_004045f0(uVar2);
      FUN_00404280();
      break;
    case 6:
    case 7:
      FUN_004045f0(uVar2);
      FUN_00404dd0();
      break;
    case 8:
    case 9:
      FUN_004045f0(uVar2);
      FUN_00404ec0();
      break;
    case 10:
      uVar1 = FUN_004045f0(uVar2);
      FUN_00404f90(uVar1);
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0x1c;
  } while (uVar2 < DAT_00446a60);
  DAT_00446a60 = 0;
  return;
}



undefined4 inp_thaw_input(void)

{
                    // 0x5450  152  inp_thaw_input
  inp_set_mouse_reports_delta(DAT_0044a201);
  inp_set_active(DAT_0044a200);
  if (DAT_0044a16c != (int *)0x0) {
    (**(code **)(*DAT_0044a16c + 0x14))();
  }
  return 1;
}



void inp_freeze_input(void)

{
                    // 0x5480  131  inp_freeze_input
  DAT_0044a201 = DAT_0044a1f4;
  DAT_0044a200 = DAT_004462f0;
  if (DAT_0044a16c != (int *)0x0) {
    (**(code **)(*DAT_0044a16c + 0x10))();
  }
  if (DAT_0044a1f4 != '\0') {
    DAT_0044a1f4 = '\0';
    if (DAT_004462f0 == '\0') {
      DAT_0044a1f5 = 1;
      inp_set_active(0);
      return;
    }
    FUN_00408110(0);
  }
  inp_set_active(0);
  return;
}



void inp_event(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
                    // 0x54f0  124  inp_event
  if ((DAT_00446a60 < 0xff) && (cVar1 = FUN_0040f150(DAT_00446a60 + 1), cVar1 != '\0')) {
    puVar3 = (undefined4 *)(PTR_DAT_00446a5c + DAT_00446a60 * 0x1c + -0x1c);
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



void __thiscall FUN_00405530(float *param_1,float param_2)

{
  *param_1 = param_2 + *param_1;
  return;
}



float10 inp_impulse_value(int param_1)

{
                    // 0x5540  135  inp_impulse_value
  return (float10)(float)(&DAT_0044a210)[param_1 * 6];
}



undefined1 inp_impulse_is_activated(int param_1)

{
  undefined1 uVar1;
  
                    // 0x5550  134  inp_impulse_is_activated
  uVar1 = (&DAT_0044a224)[param_1 * 0x18];
  (&DAT_0044a224)[param_1 * 0x18] = 0;
  return uVar1;
}



// inp_get_impulse_name

undefined4 * __cdecl inp_get_impulse_name(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *_Str1;
  
                    // 0x5570  9  _inp_get_impulse_name
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = 0;
  uVar3 = 0;
  _Str1 = &DAT_0044a214;
  do {
    iVar1 = _stricmp(_Str1,param_1);
    if (iVar1 == 0) {
      return &DAT_0044a210 + iVar2 * 6;
    }
    uVar3 = uVar3 + 0x18;
    iVar2 = iVar2 + 1;
    _Str1 = _Str1 + 0x18;
  } while (uVar3 < 0x17e8);
  return (undefined4 *)0x0;
}



// inp_get_impulse_code

undefined4 * __cdecl inp_get_impulse_code(uint param_1)

{
                    // 0x55d0  8  _inp_get_impulse_code
  if (param_1 < 0xff) {
    return &DAT_0044a210 + param_1 * 6;
  }
  return (undefined4 *)0x0;
}



// inp_name_impulse

void __cdecl inp_name_impulse(int param_1,char *param_2)

{
  char *pcVar1;
  
                    // 0x55f0  13  _inp_name_impulse
  if (param_1 != 0) {
    if (param_2 == (char *)0x0) {
      *(undefined1 *)(param_1 + 4) = 0;
      return;
    }
    pcVar1 = prism::v_stpncpy_impl((char *)(param_1 + 4),param_2,0x10);
    if (pcVar1 == (char *)(param_1 + 0x14)) {
      *(undefined1 *)(param_1 + 0x13) = 0;
    }
  }
  return;
}



void inp_reset_impulses(void)

{
  uint uVar1;
  
                    // 0x5630  145  inp_reset_impulses
  uVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_0044a210 + uVar1) = 0;
    (&DAT_0044a224)[uVar1] = 0;
    uVar1 = uVar1 + 0x18;
  } while (uVar1 < 0x17e8);
  return;
}



void FUN_00405660(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_0044a210 + uVar1) = 0;
    (&DAT_0044a224)[uVar1] = 0;
    uVar1 = uVar1 + 0x18;
  } while (uVar1 < 0x17e8);
  uVar1 = 0;
  do {
    (&DAT_0044a224)[uVar1] = 0;
    uVar1 = uVar1 + 0x18;
  } while (uVar1 < 0x17e8);
  cmd_register_command(&PTR_s_imp_alias_00449a74,0xffffffff);
  return;
}



void FUN_004056b0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  
  uVar3 = 0;
  do {
    (&DAT_0044a214)[uVar3] = 0;
    uVar3 = uVar3 + 0x18;
  } while (uVar3 < 0x17e8);
  if (param_1 != 0) {
    piVar5 = (int *)(param_1 + 4);
    iVar2 = *piVar5;
    while (iVar2 != 0) {
      if (((uint)piVar5[-1] < 0xff) && (iVar2 = piVar5[-1] * 0x18, iVar2 != -0x44a210)) {
        if ((char *)*piVar5 == (char *)0x0) {
          (&DAT_0044a214)[iVar2] = 0;
        }
        else {
          pcVar4 = prism::v_stpncpy_impl(&DAT_0044a214 + iVar2,(char *)*piVar5,0x10);
          if (pcVar4 == &DAT_0044a224 + iVar2) {
            *(undefined1 *)((int)&DAT_0044a220 + iVar2 + 3) = 0;
          }
        }
      }
      piVar1 = piVar5 + 2;
      piVar5 = piVar5 + 2;
      iVar2 = *piVar1;
    }
  }
  return;
}



void gfx_get_image(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x5880  86  gfx_get_image
  (**(code **)(*param_1 + 0x48))(param_2,param_3);
  return;
}



void gfx_hw_load(undefined4 param_1)

{
                    // 0x58a0  90  gfx_hw_load
  (**(code **)(**(int **)(DAT_0044ba38 + 0xc94) + 0xf0))(param_1);
  return;
}



void gfx_hw_free(undefined4 param_1)

{
                    // 0x58c0  89  gfx_hw_free
  (**(code **)(**(int **)(DAT_0044ba38 + 0xc94) + 0xf4))(param_1);
  return;
}



float10 gfx_texel_offset(int param_1)

{
                    // 0x58e0  112  gfx_texel_offset
  return (float10)*(float *)(param_1 + 0xd20);
}



void gfx_begin_frame(int *param_1)

{
                    // 0x58f0  50  gfx_begin_frame
                    // WARNING: Could not recover jumptable at 0x004058f6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x54))();
  return;
}



void gfx_end_frame(int *param_1)

{
                    // 0x5900  77  gfx_end_frame
                    // WARNING: Could not recover jumptable at 0x00405906. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x58))();
  return;
}



void gfx_set_gamma(int *param_1,undefined4 param_2)

{
                    // 0x5910  106  gfx_set_gamma
  (**(code **)(*param_1 + 0x5c))(param_2);
  return;
}



void gfx_reset_stats(r_context_base_t *param_1)

{
                    // 0x5920  103  gfx_reset_stats
                    // WARNING: Could not recover jumptable at 0x00405924. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::r_context_base_t::reset_stats(param_1);
  return;
}



void gfx_screen_capture(undefined4 param_1)

{
                    // 0x5930  104  gfx_screen_capture
  *(undefined4 *)(&DAT_0044b9f8 + DAT_0044ba08 * 4) = param_1;
  DAT_0044ba08 = DAT_0044ba08 + 1;
  return;
}



void gfx_pixelformat_choose(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x5950  101  gfx_pixelformat_choose
  (**(code **)(*param_1 + 0x60))(param_2,param_3);
  return;
}



void gfx_fbuffer_create(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x5970  78  gfx_fbuffer_create
  (**(code **)(*param_1 + 100))(param_2,param_3);
  return;
}



void gfx_fbuffer_destroy(int param_1)

{
                    // 0x5990  79  gfx_fbuffer_destroy
  (**(code **)(**(int **)(param_1 + 0x38) + 0x68))(param_1);
  return;
}



void gfx_drawable_create(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x59a0  65  gfx_drawable_create
  (**(code **)(*param_1 + 0x6c))(param_2,param_3);
  return;
}



void gfx_drawable_destroy(int param_1)

{
                    // 0x59c0  66  gfx_drawable_destroy
  (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x38) + 0x70))(param_1);
  return;
}



void gfx_drawable_get_size(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x59e0  68  gfx_drawable_get_size
  (**(code **)(*param_1 + 4))(param_2,param_3);
  return;
}



undefined4 gfx_drawable_context(int param_1)

{
                    // 0x5a00  64  gfx_drawable_context
  return *(undefined4 *)(param_1 + 8);
}



void gfx_drawable_begin_update(int *param_1,undefined4 param_2)

{
                    // 0x5a10  63  gfx_drawable_begin_update
  (**(code **)(*param_1 + 8))(param_2);
  return;
}



void gfx_device_shutdown(int *param_1)

{
                    // 0x5a20  62  gfx_device_shutdown
                    // 0x5a20  67  gfx_drawable_end_update
                    // 0x5a20  120  hw_shutdown
                    // WARNING: Could not recover jumptable at 0x00405a26. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xc))();
  return;
}



void gfx_drawable_surface_begin_update(int *param_1,undefined4 param_2)

{
                    // 0x5a30  69  gfx_drawable_surface_begin_update
  (**(code **)(*param_1 + 0x10))(param_2);
  return;
}



void gfx_drawable_surface_end_update(int *param_1)

{
                    // 0x5a40  70  gfx_drawable_surface_end_update
                    // WARNING: Could not recover jumptable at 0x00405a46. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x14))();
  return;
}



void gfx_mode_count(int *param_1)

{
                    // 0x5a50  96  gfx_mode_count
                    // WARNING: Could not recover jumptable at 0x00405a56. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x34))();
  return;
}



void gfx_mode_get(int *param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x5a60  98  gfx_mode_get
  (**(code **)(*param_1 + 0x38))(param_2,param_3);
  return;
}



void gfx_mode_init(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    // 0x5a80  99  gfx_mode_init
  (**(code **)(*param_1 + 0x3c))(param_2,param_3,param_4);
  return;
}



void gfx_mode_shutdown(int *param_1)

{
                    // 0x5aa0  100  gfx_mode_shutdown
                    // WARNING: Could not recover jumptable at 0x00405aa6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x40))();
  return;
}



undefined4 gfx_available_path_count(int param_1)

{
                    // 0x5ab0  49  gfx_available_path_count
  return *(undefined4 *)(param_1 + 0x20);
}



void gfx_try_capture(int *param_1)

{
  undefined4 uVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
                    // 0x5ac0  113  gfx_try_capture
  if (DAT_0044ba08 != 0) {
    puVar5 = local_24;
    puVar3 = &local_28;
    (**(code **)(*param_1 + 0xb8))(puVar3,puVar5);
    uVar2 = SUB42(puVar3,0);
    uVar4 = SUB42(puVar5,0);
    uVar1 = mem_sys_alloc(unaff_EDI * unaff_ESI * 3);
    local_28 = 0;
    uStack_1c = 0;
    (**(code **)(*(int *)param_1[0xe] + 0x48))(uVar1,&local_28);
    uStack_20 = CONCAT22(uVar4,uVar2);
    uStack_18 = 1;
    uStack_14 = uVar1;
    while (DAT_0044ba08 != 0) {
      DAT_0044ba08 = DAT_0044ba08 + -1;
      (**(code **)(&DAT_0044b9f8 + DAT_0044ba08 * 4))(&uStack_20);
    }
    mem_sys_free(uVar1);
  }
  return;
}



undefined4 gfx_available_path(int param_1,uint param_2)

{
                    // 0x5b90  48  gfx_available_path
  if (param_2 < *(uint *)(param_1 + 0x20)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  }
  prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                      "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539,
                      "unknown fn");
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
}



uint gfx_is_path_available(int param_1,int param_2)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  
                    // 0x5bd0  93  gfx_is_path_available
  uVar1 = *(uint *)(param_1 + 0x20);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if (*(uint *)(param_1 + 0x20) <= uVar2) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      in_EAX = *(uint *)(param_1 + 0x1c);
      if (*(int *)(in_EAX + uVar2 * 4) == param_2) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return in_EAX & 0xffffff00;
}



void gfx_shutdown_devices(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
                    // 0x5c40  109  gfx_shutdown_devices
  iVar1 = hw_device_count();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)hw_device_get(iVar3);
      if ((piVar2[1] != 2) && (piVar2[2] == 1)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00406c80();
  return;
}



undefined4 gfx_driver_name(int param_1)

{
                    // 0x5c80  74  gfx_driver_name
  return *(undefined4 *)(param_1 + 0x18);
}



undefined4 gfx_device_init(int *param_1)

{
  char cVar1;
  
                    // 0x5c90  61  gfx_device_init
  cVar1 = (**(code **)(*param_1 + 8))();
  if (cVar1 == '\0') {
    prism::error("[gfx] failed to create & init device");
    return 0;
  }
  return 1;
}



void gfx_device_count(r_driver_t *param_1)

{
                    // 0x5cc0  57  gfx_device_count
                    // WARNING: Could not recover jumptable at 0x00405cc4. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::r_driver_t::device_count(param_1);
  return;
}



void gfx_device_get(r_driver_t *param_1,uint param_2)

{
                    // 0x5cd0  59  gfx_device_get
  prism::r_driver_t::device_get(param_1,param_2);
  return;
}



r_device_t * gfx_device_enum(r_driver_t *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  r_device_t *prVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  
                    // 0x5ce0  58  gfx_device_enum
  if (param_1 == (r_driver_t *)0x0) {
    prism::error("[gfx] device enum: NULL driver provided!");
    return (r_device_t *)0x0;
  }
  uVar2 = prism::r_driver_t::device_count(param_1);
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      prVar3 = prism::r_driver_t::device_get(param_1,uVar6);
      pbVar4 = *(byte **)(prVar3 + 0x10);
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = *(byte **)NUL_CHAR_exref;
      }
      pbVar7 = (byte *)*param_2;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00405d54:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00405d59;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00405d54;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00405d59:
      if (iVar5 == 0) {
        return prVar3;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  prism::error("[gfx] Unrecognized device (%s) in driver (%s).",*param_2,
               *(undefined4 *)(param_1 + 0x18));
  return (r_device_t *)0x0;
}



undefined4 gfx_device_get_hw_state(int param_1)

{
                    // 0x5d90  60  gfx_device_get_hw_state
  return *(undefined4 *)(param_1 + 4);
}



undefined4 gfx_mode_current(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
                    // 0x5da0  97  gfx_mode_current
  uVar1 = DAT_0044ba10;
  *param_2 = DAT_0044ba0c;
  uVar2 = DAT_0044ba14;
  param_2[1] = uVar1;
  uVar1 = DAT_0044ba18;
  param_2[2] = uVar2;
  uVar2 = DAT_0044ba1c;
  param_2[3] = uVar1;
  param_2[4] = uVar2;
  return 1;
}



undefined * gfx_get_desktop_mode(void)

{
                    // 0x5de0  85  gfx_get_desktop_mode
  return &DAT_0044ba20;
}



undefined1 gfx_is_active(void)

{
                    // 0x5df0  92  gfx_is_active
  return DAT_00449d08;
}



void gfx_set_active(undefined1 param_1)

{
                    // 0x5e00  105  gfx_set_active
  DAT_00449d08 = param_1;
  return;
}



void gfx_set_win_properties(void)

{
  undefined4 uStack00000004;
  
                    // 0x5e10  108  gfx_set_win_properties
  uStack00000004 = 0;
  oswindow_set_properties();
  return;
}



void gfx_hw_flush(void)

{
                    // 0x5e20  88  gfx_hw_flush
  mm_hw_free_all(5,0);
  return;
}



float10 __fastcall FUN_00405e40(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = *(int *)(param_1 + 0xbc);
  while (iVar1 = iVar2, iVar1 != 0) {
    param_1 = iVar1;
    iVar2 = *(int *)(iVar1 + 0xbc);
  }
  if (*(char *)(param_1 + 0x69) == '\0') {
    dVar3 = strtod(*(char **)(param_1 + 0xb4),(char **)0x0);
    return (float10)dVar3;
  }
  dVar3 = strtod(*(char **)(param_1 + 0xb8),(char **)0x0);
  return (float10)dVar3;
}



void gfx_init_devices(void)

{
  undefined4 *puVar1;
  
                    // 0x5e90  91  gfx_init_devices
  prism::rend_proc_init();
  puVar1 = (undefined4 *)PTR_DAT_00449d1c;
  if (PTR_DAT_00449d1c != PTR_DAT_00449d1c + DAT_00449d20 * 4) {
    do {
      (**(code **)(*(int *)*puVar1 + 8))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)(PTR_DAT_00449d1c + DAT_00449d20 * 4));
  }
  FUN_00406650();
  return;
}



void gfx_swapbuffers(int param_1)

{
                    // 0x5ee0  111  gfx_swapbuffers
  (**(code **)(**(int **)(param_1 + 0x38) + 0x44))(param_1);
  if (DAT_0044ba34 != '\0') {
    mm_hw_free_all(5,0);
    DAT_0044ba34 = '\0';
  }
  return;
}



undefined4 gfx_driver_count(void)

{
                    // 0x5f10  71  gfx_driver_count
  return DAT_00449d20;
}



undefined4 gfx_get_default_buffer(void)

{
                    // 0x5f20  84  gfx_get_default_buffer
  return DAT_0044ba80;
}



int gfx_get_texture_detail(void)

{
  int *piVar1;
  int local_8;
  int local_4;
  
                    // 0x5f30  87  gfx_get_texture_detail
  if (DAT_0044ba38 == 0) {
    return 0;
  }
  local_4 = FUN_00401330();
  piVar1 = &local_8;
  local_8 = 2;
  if (local_4 < 0) {
    return 0;
  }
  if (local_4 < 3) {
    piVar1 = &local_4;
  }
  return *piVar1;
}



float10 gfx_get_anisotropy_factor(void)

{
  float *pfVar1;
  float10 fVar2;
  float local_c [3];
  
                    // 0x5f80  83  gfx_get_anisotropy_factor
  if (DAT_0044ba38 == 0) {
    return (float10)0.0;
  }
  fVar2 = (float10)FUN_00405e40();
  local_c[0] = (float)fVar2;
  local_c[2] = 1.0;
  local_c[1] = 0.0;
  if (local_c[0] < 0.0) {
    return (float10)0.0;
  }
  pfVar1 = local_c + 2;
  if (local_c[0] <= 1.0) {
    pfVar1 = local_c;
  }
  return (float10)*pfVar1;
}



bool gfx_quirks_enabled(void)

{
  int iVar1;
  
                    // 0x5ff0  102  gfx_quirks_enabled
  iVar1 = FUN_00401330();
  return iVar1 != 0;
}



undefined4 gfx_driver_get(uint param_1)

{
                    // 0x6010  73  gfx_driver_get
  if (param_1 < DAT_00449d20) {
    return *(undefined4 *)(PTR_DAT_00449d1c + param_1 * 4);
  }
  prism::error("[gfx] Driver not in driver table.");
  return 0;
}



int gfx_driver_enum(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
                    // 0x6040  72  gfx_driver_enum
  uVar4 = 0;
  if (DAT_00449d20 != 0) {
    if (DAT_00449d20 == 0) {
      prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                          "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                          0x539,"unknown fn");
    }
    do {
      pbVar2 = *(byte **)(*(int *)(PTR_DAT_00449d1c + uVar4 * 4) + 0x18);
      if (pbVar2 == (byte *)0x0) {
        pbVar2 = *(byte **)NUL_CHAR_exref;
      }
      pbVar5 = (byte *)*param_1;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004060b4:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_004060b9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004060b4;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_004060b9:
      if (iVar3 == 0) {
        return *(int *)(PTR_DAT_00449d1c + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00449d20);
  }
  prism::error("[gfx] Driver (%s) not in driver table.",*param_1);
  return 0;
}



void gfx_alloc_proto(void)

{
  vdatalist_node_t *pvVar1;
  
                    // 0x60f0  47  gfx_alloc_proto
  pvVar1 = prism::vdatalist_t::append((vdatalist_t *)&DAT_0044ba3c);
  if (pvVar1 + 8 != (vdatalist_node_t *)0x0) {
    *(undefined4 *)(pvVar1 + 8) = 1;
    *(undefined4 *)(pvVar1 + 0x14) = 0;
    *(undefined4 *)(pvVar1 + 0x18) = 0;
    *(undefined4 *)(pvVar1 + 0x1c) = 0;
    *(undefined4 *)(pvVar1 + 0x20) = 0;
    *(undefined4 *)(pvVar1 + 0x24) = 0;
    *(undefined4 *)(pvVar1 + 0xc) = 0;
    *(undefined4 *)(pvVar1 + 0x10) = 0;
  }
  return;
}



void gfx_free_proto(r_proto_t *param_1)

{
                    // 0x6120  82  gfx_free_proto
  prism::r_proto_t::free(param_1);
  prism::vdatalist_t::remove_pos((vdatalist_t *)&DAT_0044ba3c,(vdatalist_node_t *)(param_1 + -8));
  return;
}



r_packet_t * gfx_alloc_packet(void)

{
  vdatalist_node_t *pvVar1;
  r_packet_t *this;
  
                    // 0x6140  46  gfx_alloc_packet
  pvVar1 = prism::vdatalist_t::append((vdatalist_t *)&DAT_0044ba5c);
  this = (r_packet_t *)(pvVar1 + 8);
  if (this != (r_packet_t *)0x0) {
    prism::r_packet_t::r_packet_t(this);
  }
  return this;
}



void gfx_free_packet(r_packet_t *param_1)

{
                    // 0x6160  81  gfx_free_packet
  prism::r_packet_t::free(param_1);
  prism::vdatalist_t::remove_pos((vdatalist_t *)&DAT_0044ba5c,(vdatalist_node_t *)(param_1 + -8));
  return;
}



undefined4 * gfx_alloc_buffer(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
                    // 0x6180  45  gfx_alloc_buffer
  puVar3 = (undefined4 *)(**(code **)p3core_system_new_exref)(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[5] = param_1;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[6] = param_2;
    puVar3[7] = 0;
  }
  if (DAT_0044ba38 != (int *)0x0) {
    (**(code **)(*DAT_0044ba38 + 0x4c))(puVar3);
  }
  puVar1 = *(undefined4 **)(DAT_0044ba7c + 0xc);
  uVar2 = *puVar1;
  puVar4 = (undefined4 *)(DAT_0044ba7c + 0xc);
  puVar3[1] = puVar1;
  *puVar3 = uVar2;
  *puVar1 = puVar3;
  *puVar4 = puVar3;
  return puVar3;
}



void gfx_free_buffer(int *param_1)

{
                    // 0x61f0  80  gfx_free_buffer
  if (param_1 != (int *)0x0) {
    if (DAT_0044ba38 != (int *)0x0) {
      (**(code **)(*DAT_0044ba38 + 0x50))(param_1);
    }
    *(int *)(*param_1 + 4) = param_1[1];
    *(int *)param_1[1] = *param_1;
    *param_1 = 0;
    param_1[1] = 0;
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return;
}



void FUN_00406240(void)

{
  int *piVar1;
  
  if ((DAT_0044ba38 != (int *)0x0) && (piVar1 = (int *)*DAT_0044ba7c, piVar1 != DAT_0044ba7c + 2)) {
    do {
      (**(code **)(*DAT_0044ba38 + 0x4c))(piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != DAT_0044ba7c + 2);
  }
  return;
}



void FUN_00406280(void)

{
  int *piVar1;
  
  if ((DAT_0044ba38 != (int *)0x0) && (piVar1 = (int *)*DAT_0044ba7c, piVar1 != DAT_0044ba7c + 2)) {
    do {
      (**(code **)(*DAT_0044ba38 + 0x50))(piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != DAT_0044ba7c + 2);
  }
  return;
}



undefined4 gfx_set_rendering_device(undefined4 param_1)

{
  undefined4 uVar1;
  
                    // 0x62f0  107  gfx_set_rendering_device
  FUN_00406280();
  uVar1 = DAT_0044ba38;
  DAT_0044ba38 = param_1;
  FUN_00406240();
  return uVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00406310(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  BOOL BVar4;
  int iVar5;
  undefined4 *puVar6;
  DEVMODEA *pDVar7;
  DEVMODEA DStack_a8;
  
  cvar_register_variable(s_r_texture_detail_00449a98,0);
  cvar_register_variable(s_r_anisotropy_factor_00449b68,0);
  cvar_register_variable(s_r_quirks_00449c38,0);
  DAT_00449d20 = 0;
  puVar3 = (undefined4 *)(**(code **)p3core_system_new_exref)(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = puVar3 + 2;
    puVar3[3] = puVar3;
  }
  puVar2 = DAT_0044ba7c;
  if (DAT_0044ba7c != (undefined4 *)0x0) {
    *DAT_0044ba7c = 0;
    puVar2[3] = 0;
    (**(code **)p3core_system_delete_exref)(puVar2);
  }
  DAT_0044ba7c = puVar3;
  puVar3 = (undefined4 *)(**(code **)p3core_system_new_exref)(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0xc;
    puVar3[7] = 0;
  }
  if (DAT_0044ba80 != (undefined4 *)0x0) {
    (**(code **)p3core_system_delete_exref)(DAT_0044ba80);
  }
  DAT_0044ba80 = puVar3;
  puVar3[7] = puVar3[7] + 1;
  puVar2 = DAT_0044ba80;
  puVar3 = (undefined4 *)DAT_0044ba7c[3];
  uVar1 = *puVar3;
  puVar6 = DAT_0044ba7c + 3;
  DAT_0044ba80[1] = puVar3;
  *puVar2 = uVar1;
  *puVar3 = puVar2;
  *puVar6 = puVar2;
  pDVar7 = &DStack_a8;
  for (iVar5 = 0x27; iVar5 != 0; iVar5 = iVar5 + -1) {
    pDVar7->dmDeviceName[0] = '\0';
    pDVar7->dmDeviceName[1] = '\0';
    pDVar7->dmDeviceName[2] = '\0';
    pDVar7->dmDeviceName[3] = '\0';
    pDVar7 = (DEVMODEA *)(pDVar7->dmDeviceName + 4);
  }
  DStack_a8.dmSize = 0x9c;
  DStack_a8.dmDriverExtra = 0;
  BVar4 = EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&DStack_a8);
  _DAT_0044ba30 = 0;
  if (BVar4 == 0) {
    _DAT_0044ba20 = 0x640;
    _DAT_0044ba24 = 0x4b0;
    _DAT_0044ba28 = 0x20;
    _DAT_0044ba2c = 0x4b;
    return;
  }
  _DAT_0044ba20 = DStack_a8.dmPelsWidth;
  _DAT_0044ba24 = DStack_a8.dmPelsHeight;
  _DAT_0044ba28 = DStack_a8.dmBitsPerPel;
  _DAT_0044ba2c = -(uint)(1 < DStack_a8.dmDisplayFrequency) & DStack_a8.dmDisplayFrequency;
  return;
}



void FUN_004064a0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = DAT_0044ba80;
  piVar1 = DAT_0044ba80 + 1;
  *(int *)(*DAT_0044ba80 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar4;
  *piVar4 = 0;
  *piVar1 = 0;
  piVar1 = DAT_0044ba80;
  iVar2 = DAT_0044ba80[7];
  DAT_0044ba80[7] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    prism::r_buffer_t::_destroy_self((r_buffer_t *)piVar1);
  }
  if (DAT_0044ba80 != (int *)0x0) {
    (**(code **)p3core_system_delete_exref)(DAT_0044ba80);
  }
  puVar3 = DAT_0044ba7c;
  DAT_0044ba80 = (int *)0x0;
  if (DAT_0044ba7c != (undefined4 *)0x0) {
    *DAT_0044ba7c = 0;
    puVar3[3] = 0;
    (**(code **)p3core_system_delete_exref)(puVar3);
  }
  DAT_0044ba7c = (undefined4 *)0x0;
  cvar_unregister_variable(s_r_anisotropy_factor_00449b68);
  cvar_unregister_variable(s_r_texture_detail_00449a98);
  cvar_unregister_variable(s_r_quirks_00449c38);
  return;
}



void gfx_driver_register(undefined4 param_1)

{
  char cVar1;
  
                    // 0x6540  75  gfx_driver_register
  cVar1 = FUN_0040f150(DAT_00449d20 + 1);
  if ((cVar1 == '\0') ||
     (*(undefined4 *)(PTR_DAT_00449d1c + DAT_00449d20 * 4 + -4) = param_1,
     PTR_DAT_00449d1c + DAT_00449d20 * 4 + -4 == (undefined *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00406583. Too many branches
                    // WARNING: Treating indirect jump as call
    prism::error("[gfx] Driver table overflow.");
    return;
  }
  return;
}



void gfx_driver_unregister(int param_1)

{
  int *piVar1;
  
                    // 0x6590  76  gfx_driver_unregister
  piVar1 = (int *)PTR_DAT_00449d1c;
  do {
    if (piVar1 == (int *)(PTR_DAT_00449d1c + DAT_00449d20 * 4)) {
LAB_004065b8:
                    // WARNING: Could not recover jumptable at 0x004065c1. Too many branches
                    // WARNING: Treating indirect jump as call
      prism::error("[gfx] Driver not in driver table.");
      return;
    }
    if (*piVar1 == param_1) {
      if (piVar1 != (int *)0x0) {
        FUN_0040d760(piVar1);
        FUN_0040d760(piVar1);
        FUN_0040f5e0((int)piVar1 - (int)PTR_DAT_00449d1c >> 2);
        return;
      }
      goto LAB_004065b8;
    }
    piVar1 = piVar1 + 1;
  } while( true );
}



void __thiscall FUN_00406600(int param_1,placement_t *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)prism::placement_t::compute_inverse_matrix(param_2);
  puVar3 = (undefined4 *)(param_1 + 0x48);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)prism::placement_t::compute_matrix(param_2);
  puVar3 = (undefined4 *)(param_1 + 0x88);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00406650(void)

{
  DAT_0044bab8 = mem_sys_alloc(DAT_00449d34);
  DAT_0044bab4 = 0;
  DAT_0044ba88 = &DAT_0044ba8c;
  _DAT_0044ba8c = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void gfx_cache_sweep(void)

{
                    // 0x6680  56  gfx_cache_sweep
  if (DAT_0044bab4 != '\0') {
    DAT_00449d34 = DAT_00449d34 * 3 >> 1;
    DAT_0044bab4 = '\0';
    mem_sys_free(DAT_0044bab8);
    DAT_0044bab8 = mem_sys_alloc(DAT_00449d34);
    prism::message("[r_cache] resizing immediate cache to %Iu bytes",DAT_00449d34);
  }
  DAT_0044ba88 = &DAT_0044ba8c;
  _DAT_0044ba8c = 0;
  return;
}



int gfx_cache_alloc(int param_1)

{
  int iVar1;
  uint uVar2;
  
                    // 0x66f0  52  gfx_cache_alloc
  uVar2 = param_1 + *DAT_0044ba88;
  if (uVar2 <= DAT_00449d34) {
    iVar1 = *DAT_0044ba88 + DAT_0044bab8;
    *DAT_0044ba88 = uVar2;
    return iVar1;
  }
  if (DAT_0044bab4 == '\0') {
    DAT_0044bab4 = '\x01';
  }
  return 0;
}



void gfx_cache_push(void)

{
                    // 0x6730  55  gfx_cache_push
  DAT_0044ba88[1] = *DAT_0044ba88;
  DAT_0044ba88 = DAT_0044ba88 + 1;
  return;
}



void gfx_cache_pop(void)

{
                    // 0x6750  54  gfx_cache_pop
  DAT_0044ba88 = DAT_0044ba88 + -4;
  return;
}



int * __fastcall FUN_00406810(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EDI;
  
  iVar2 = (param_3 + 0x1c +
          (((param_2 >> 1 & 1) + 1) * 3 + (param_2 >> 3 & 1) * 2 + (param_2 >> 2 & 1)) * unaff_EDI *
          2) * 2;
  if ((param_2 & 0x80) != 0) {
    iVar2 = iVar2 + 4;
  }
  if ((param_2 & 0x200) != 0) {
    iVar2 = iVar2 + param_4 * 0x10;
  }
  uVar1 = *DAT_0044ba88 + iVar2;
  if (DAT_00449d34 < uVar1) {
    if (DAT_0044bab4 == '\0') {
      DAT_0044bab4 = 1;
      return (int *)0x0;
    }
  }
  else {
    piVar3 = (int *)(DAT_0044bab8 + *DAT_0044ba88);
    *DAT_0044ba88 = uVar1;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)(piVar3 + 0xe);
      piVar4 = piVar3 + 0xe + unaff_EDI * 3;
      if ((param_2 & 2) != 0) {
        piVar3[4] = (int)piVar4;
        piVar4 = piVar4 + unaff_EDI * 3;
      }
      if ((param_2 & 4) == 0) {
        if ((param_2 & 0x80) != 0) {
          piVar3[1] = (int)piVar4;
          piVar4 = piVar4 + 1;
        }
      }
      else {
        piVar3[1] = (int)piVar4;
        piVar4 = piVar4 + unaff_EDI;
      }
      if ((param_2 & 8) != 0) {
        piVar3[2] = (int)piVar4;
        piVar4 = piVar4 + unaff_EDI * 2;
      }
      if ((param_2 & 0x200) != 0) {
        piVar3[0xc] = (int)piVar4;
        piVar4 = piVar4 + param_4 * 4;
      }
      if ((param_2 & 0x20) != 0) {
        piVar3[5] = (int)piVar4;
      }
      return piVar3;
    }
  }
  return (int *)0x0;
}



int * __thiscall FUN_00406910(int *param_1,int *param_2)

{
  unit_base_t *puVar1;
  int iVar2;
  
  puVar1 = (unit_base_t *)*param_1;
  if (puVar1 != (unit_base_t *)0x0) {
    (**(code **)(*(int *)puVar1 + 4))();
    *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
    if (*(short *)(puVar1 + 4) == 0) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
  }
  iVar2 = *param_2;
  *param_2 = 0;
  *param_1 = iVar2;
  if (iVar2 != 0) {
    *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + 1;
    *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) | 0x40;
  }
  return param_1;
}



int * __thiscall FUN_00406960(int *param_1,int *param_2)

{
  unit_base_t *puVar1;
  int iVar2;
  
  puVar1 = (unit_base_t *)*param_1;
  if (puVar1 != (unit_base_t *)0x0) {
    (**(code **)(*(int *)puVar1 + 4))();
    *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
    if (*(short *)(puVar1 + 4) == 0) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
  }
  if (*param_2 == 0) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = *param_2;
  *param_2 = 0;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    *(short *)(iVar2 + 4) = *(short *)(iVar2 + 4) + 1;
    *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) | 0x40;
  }
  return param_1;
}



int * __thiscall FUN_004069c0(int *param_1,int param_2)

{
  unit_base_t *puVar1;
  
  if (param_2 == 0) {
    puVar1 = (unit_base_t *)*param_1;
    if ((puVar1 != (unit_base_t *)0x0) &&
       (*(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1, *(short *)(puVar1 + 4) == 0)) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
    *param_1 = 0;
    return param_1;
  }
  *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 1;
  puVar1 = (unit_base_t *)*param_1;
  if ((puVar1 != (unit_base_t *)0x0) &&
     (*(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1, *(short *)(puVar1 + 4) == 0)) {
    prism::unit_system_t::add_to_garbage(puVar1);
  }
  *param_1 = param_2;
  return param_1;
}



// WARNING: Removing unreachable block (ram,0x00406a50)
// WARNING: Removing unreachable block (ram,0x00406a68)

void __thiscall FUN_00406a20(unit_system_t *param_1,undefined4 *param_2)

{
  unit_base_t *local_4;
  
  local_4 = prism::unit_system_t::create_unit(param_1,(unit_descriptor_t *)unit_descriptor_exref);
  FUN_00406960(&local_4);
  *param_2 = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x00406ac0)
// WARNING: Removing unreachable block (ram,0x00406ad8)

void __thiscall FUN_00406a90(unit_system_t *param_1,undefined4 *param_2)

{
  unit_base_t *local_4;
  
  local_4 = prism::unit_system_t::create_unit(param_1,(unit_descriptor_t *)unit_descriptor_exref);
  FUN_00406960(&local_4);
  *param_2 = 0;
  return;
}



undefined4 __thiscall FUN_00406b00(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  unit_base_t *puVar2;
  uint uVar3;
  
  uVar3 = param_1[2];
  if (param_2 <= uVar3) {
    while (param_2 < uVar3) {
      uVar3 = uVar3 - 1;
      if ((uint)param_1[2] <= uVar3) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      puVar2 = *(unit_base_t **)(param_1[1] + uVar3 * 4);
      if ((puVar2 != (unit_base_t *)0x0) &&
         (*(short *)(puVar2 + 4) = *(short *)(puVar2 + 4) + -1, *(short *)(puVar2 + 4) == 0)) {
        prism::unit_system_t::add_to_garbage(puVar2);
      }
    }
    param_1[2] = param_2;
    return 1;
  }
  uVar3 = (**(code **)(*param_1 + 8))();
  if (uVar3 < param_2) {
    (**(code **)(*param_1 + 0xc))(param_2);
    uVar3 = (**(code **)(*param_1 + 8))();
    if (uVar3 < param_2) {
      return 0;
    }
  }
  uVar3 = param_1[2];
  param_1[2] = param_2;
  for (; uVar3 < param_2; uVar3 = uVar3 + 1) {
    if ((uint)param_1[2] <= uVar3) {
      prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                          "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                          0x539,"unknown fn");
    }
    puVar1 = (undefined4 *)(param_1[1] + uVar3 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  return 1;
}



void __fastcall FUN_00406bf0(int param_1)

{
  unit_base_t *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + -4 + *(int *)(param_1 + 8) * 4);
  if (puVar2 != (undefined4 *)(*(int *)(param_1 + 4) + -4)) {
    do {
      puVar1 = (unit_base_t *)*puVar2;
      if ((puVar1 != (unit_base_t *)0x0) &&
         (*(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1, *(short *)(puVar1 + 4) == 0)) {
        prism::unit_system_t::add_to_garbage(puVar1);
      }
      puVar2 = puVar2 + -1;
    } while (puVar2 != (undefined4 *)(*(int *)(param_1 + 4) + -4));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



undefined4 * __thiscall FUN_00406c40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00413dd8;
  FUN_00406bf0();
  param_1[1] = 0;
  *param_1 = &PTR_LAB_00413dc8;
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void FUN_00406c80(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_00406bf0();
  piVar2 = DAT_0044bac8;
  if (DAT_0044bac8 != (int *)0x0) {
    (**(code **)(*DAT_0044bac8 + 4))();
    *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
    if ((short)piVar2[1] == 0) {
      prism::unit_system_t::add_to_garbage((unit_base_t *)piVar2);
    }
  }
  piVar2 = DAT_0044bacc;
  DAT_0044bac8 = (int *)0x0;
  if (DAT_0044bacc != (int *)0x0) {
    (**(code **)(*DAT_0044bacc + 4))();
    *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
    if ((short)piVar2[1] == 0) {
      prism::unit_system_t::add_to_garbage((unit_base_t *)piVar2);
    }
  }
  piVar2 = DAT_0044babc;
  DAT_0044bacc = (int *)0x0;
  if (DAT_0044babc != (int *)0x0) {
    iVar1 = DAT_0044babc[10];
    DAT_0044babc[10] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)(*piVar2 + 0x18))();
    }
    DAT_0044babc = (int *)0x0;
  }
  mem_sys_free(DAT_0044bab8);
  DAT_0044bab8 = 0;
  return;
}



undefined ** ui_get_parameter_packet_array(void)

{
  unit_base_t *puVar1;
  char cVar2;
  undefined4 uVar3;
  viewport_t *pvVar4;
  int iVar5;
  unit_base_t **ppuVar6;
  unit_base_t *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    // 0x6d30  261  ui_get_parameter_packet_array
  if ((DAT_0044bac8 == 0) || (-1 < *(char *)(DAT_0044bac8 + 6))) {
    ppuVar6 = &local_20;
    get_engine_usystem(ppuVar6);
    uVar3 = FUN_00406a20(ppuVar6);
    FUN_00406910(uVar3);
    puVar1 = local_20;
    if (local_20 != (unit_base_t *)0x0) {
      (**(code **)(*(int *)local_20 + 4))();
      *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
      if (*(short *)(puVar1 + 4) == 0) {
        prism::unit_system_t::add_to_garbage(puVar1);
      }
    }
    cVar2 = FUN_00406b00(DAT_00449d7c + 1);
    if (cVar2 != '\0') {
      FUN_004069c0(DAT_0044bac8);
    }
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0x3f800000;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    FUN_00406600(&uStack_1c);
  }
  if ((DAT_0044bacc == 0) || (-1 < *(char *)(DAT_0044bacc + 6))) {
    ppuVar6 = &local_20;
    get_engine_usystem(ppuVar6);
    uVar3 = FUN_00406a90(ppuVar6);
    FUN_00406910(uVar3);
    if (local_20 != (unit_base_t *)0x0) {
      (**(code **)(*(int *)local_20 + 4))();
      *(short *)(local_20 + 4) = *(short *)(local_20 + 4) + -1;
      if (*(short *)(local_20 + 4) == 0) {
        prism::unit_system_t::add_to_garbage(local_20);
      }
    }
    cVar2 = FUN_00406b00(DAT_00449d7c + 1);
    if (cVar2 != '\0') {
      FUN_004069c0(DAT_0044bacc);
    }
  }
  pvVar4 = prism::gfx_view_get();
  if ((DAT_0044bac8 == 0) || (iVar5 = DAT_0044bac8, -1 < *(char *)(DAT_0044bac8 + 6))) {
    iVar5 = 0;
  }
  prism::r_ortho_projection_matrix
            ((mat_sq_t<float,4> *)(iVar5 + 8),(rectangle_t<float> *)(pvVar4 + 0x3c),
             *(float *)(pvVar4 + 0x18),*(float *)(pvVar4 + 0x1c));
  return &PTR_PTR_00449d74;
}



r_proto_t * gfx_cache_data(uint *param_1)

{
  uint uVar1;
  r_packet_t *prVar2;
  uint *puVar3;
  r_packet_t *prVar4;
  r_packet_t *this;
  r_proto_t *this_00;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
                    // 0x6ee0  53  gfx_cache_data
  if (((*param_1 & 0x20) != 0) && (param_1[7] == 0)) {
    return (r_proto_t *)0x0;
  }
  if ((*param_1 & 0x100) != 0) {
    uVar1 = *DAT_0044ba88 + 0x38;
    if (DAT_00449d34 < uVar1) {
      if (DAT_0044bab4 == '\0') {
        DAT_0044bab4 = '\x01';
        return (r_proto_t *)0x0;
      }
      return (r_proto_t *)0x0;
    }
    puVar3 = (uint *)(*DAT_0044ba88 + DAT_0044bab8);
    *DAT_0044ba88 = uVar1;
    if (puVar3 == (uint *)0x0) {
      return (r_proto_t *)0x0;
    }
    if ((*param_1 & 1) != 0) {
      *puVar3 = param_1[8];
    }
    if ((*param_1 & 0x84) != 0) {
      puVar3[1] = param_1[9];
    }
    if ((*param_1 & 2) != 0) {
      puVar3[4] = param_1[0xc];
    }
    if ((*param_1 & 8) != 0) {
      puVar3[2] = param_1[10];
    }
    if ((*param_1 & 0x20) == 0) {
      puVar3[0xb] = 0;
    }
    else {
      puVar3[5] = param_1[0xd];
      puVar3[0xb] = param_1[7];
    }
    if ((*param_1 & 0x200) != 0) {
      puVar3[0xc] = param_1[0xe];
      puVar3[0xd] = param_1[0xf];
    }
    goto LAB_00407093;
  }
  puVar3 = (uint *)FUN_00406810(param_1[7],param_1[0xf]);
  if (puVar3 == (uint *)0x0) {
    return (r_proto_t *)0x0;
  }
  if ((*param_1 & 1) != 0) {
    (**(code **)fptr_mm_memcpy_exref)(*puVar3,param_1[8],param_1[6] * 0xc);
  }
  if ((*param_1 & 2) != 0) {
    (**(code **)fptr_mm_memcpy_exref)(puVar3[4],param_1[0xc],param_1[6] * 0xc);
  }
  if ((*param_1 & 4) == 0) {
    if ((char)*param_1 < '\0') {
      iVar6 = 4;
      goto LAB_00407018;
    }
  }
  else {
    iVar6 = param_1[6] << 2;
LAB_00407018:
    (**(code **)fptr_mm_memcpy_exref)(puVar3[1],param_1[9],iVar6);
  }
  if ((*param_1 & 8) != 0) {
    (**(code **)fptr_mm_memcpy_exref)(puVar3[2],param_1[10],param_1[6] << 3);
  }
  if ((*param_1 & 0x200) != 0) {
    (**(code **)fptr_mm_memcpy_exref)(puVar3[0xc],param_1[0xe],param_1[0xf] << 4);
  }
  if ((*param_1 & 0x20) == 0) {
    puVar3[0xb] = 0;
  }
  else {
    (**(code **)fptr_mm_memcpy_exref)(puVar3[5],param_1[0xd],param_1[7] << 1);
    puVar3[0xb] = param_1[7];
  }
LAB_00407093:
  this = (r_packet_t *)0x0;
  puVar3[10] = param_1[6];
  prVar4 = (r_packet_t *)gfx_alloc_packet();
  uVar1 = *param_1;
  if ((char)uVar1 < '\0') {
    uVar7 = 2;
  }
  else {
    uVar7 = uVar1 >> 2 & 1;
  }
  *(undefined **)(prVar4 + 8) =
       (&PTR_DAT_00449d38)[(uVar1 >> 3 & 1) + (uVar7 + (uVar1 >> 1 & 1) * 3) * 2];
  *(uint **)(prVar4 + 0x10) = puVar3;
  if ((*param_1 & 0x20) != 0) {
    this = (r_packet_t *)gfx_alloc_packet();
    *(undefined **)(this + 0xc) = &DAT_0044bf0c;
    *(uint **)(this + 0x10) = puVar3;
  }
  this_00 = (r_proto_t *)gfx_alloc_proto();
  prism::r_proto_t::set_vpacket(this_00,0,prVar4);
  prVar2 = prVar4 + 0x1c;
  *(int *)prVar2 = *(int *)prVar2 + -1;
  if (*(int *)prVar2 == 0) {
    prism::r_packet_t::_destroy_self(prVar4);
  }
  if (this != (r_packet_t *)0x0) {
    prism::r_proto_t::set_ipacket(this_00,this);
    prVar4 = this + 0x1c;
    *(int *)prVar4 = *(int *)prVar4 + -1;
    if (*(int *)prVar4 == 0) {
      prism::r_packet_t::_destroy_self(this);
    }
  }
  prism::r_proto_t::set_material(this_00,(c_item_t *)param_1[5]);
  *(uint *)(this_00 + 0x1c) = param_1[4];
  *(uint *)(this_00 + 0x18) = param_1[2];
  uVar5 = ui_get_parameter_packet_array();
  *(undefined4 *)(this_00 + 0x14) = uVar5;
  return this_00;
}



r_proto_t * gfx_sub_bitmap(c_item_t *param_1,undefined4 *param_2,float *param_3,undefined4 param_4)

{
  r_packet_t *prVar1;
  uint uVar2;
  float fVar3;
  material_t *this;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  c_item_t *pcVar9;
  char cVar10;
  r_packet_t *this_00;
  r_proto_t *this_01;
  undefined4 uVar11;
  int *piVar12;
  uint auStack_8 [2];
  
                    // 0x7150  110  gfx_sub_bitmap
  pcVar9 = param_1;
  if ((*(uint *)(param_1 + 4) & 4) == 0) {
    cVar10 = (**(code **)(**(int **)(param_1 + 0xc) + 0x38))();
    if (cVar10 == '\0') {
      return (r_proto_t *)0x0;
    }
  }
  else if ((*(uint *)(param_1 + 4) & 1) != 0) {
    (**(code **)(*(int *)param_1 + 0x14))();
  }
  piVar12 = *(int **)(pcVar9 + 0x48);
  *(int *)(pcVar9 + 0x30) = *(int *)(pcVar9 + 0x30) + 1;
  if (piVar12 != (int *)0x0) {
    *piVar12 = *piVar12 + 1;
  }
  this = *(material_t **)(pcVar9 + 0x10);
  if (this == (material_t *)0x0) {
    return (r_proto_t *)0x0;
  }
  uVar2 = *DAT_0044ba88 + 0x98;
  if (DAT_00449d34 < uVar2) {
    if (DAT_0044bab4 == '\0') {
      DAT_0044bab4 = '\x01';
    }
  }
  else {
    piVar12 = (int *)(DAT_0044bab8 + *DAT_0044ba88);
    *DAT_0044ba88 = uVar2;
    if (piVar12 != (int *)0x0) {
      *piVar12 = (int)(piVar12 + 0xe);
      piVar12[1] = (int)(piVar12 + 0x1a);
      piVar12[2] = (int)(piVar12 + 0x1e);
      prism::material_t::get_size(this,(uint *)&param_1,auStack_8,(uint *)0x0);
      fVar7 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar7 = 0.0 / fVar7;
      fVar8 = (float)(int)auStack_8[0];
      if ((int)auStack_8[0] < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      fVar8 = 0.0 / fVar8;
      puVar5 = (undefined4 *)*piVar12;
      uVar11 = *param_2;
      puVar5[1] = param_2[3];
      *puVar5 = uVar11;
      puVar5[2] = 0;
      uVar11 = *param_2;
      iVar4 = *piVar12;
      *(undefined4 *)(iVar4 + 0x10) = param_2[2];
      *(undefined4 *)(iVar4 + 0xc) = uVar11;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      uVar11 = param_2[1];
      iVar4 = *piVar12;
      *(undefined4 *)(iVar4 + 0x1c) = param_2[2];
      *(undefined4 *)(iVar4 + 0x18) = uVar11;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      uVar11 = param_2[1];
      iVar4 = *piVar12;
      *(undefined4 *)(iVar4 + 0x28) = param_2[3];
      *(undefined4 *)(iVar4 + 0x24) = uVar11;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      fVar3 = param_3[3];
      pfVar6 = (float *)piVar12[2];
      *pfVar6 = fVar7 + *param_3;
      pfVar6[1] = fVar8 + fVar3;
      iVar4 = piVar12[2];
      fVar3 = param_3[2];
      *(float *)(iVar4 + 8) = fVar7 + *param_3;
      *(float *)(iVar4 + 0xc) = fVar8 + fVar3;
      iVar4 = piVar12[2];
      fVar3 = param_3[2];
      *(float *)(iVar4 + 0x10) = fVar7 + param_3[1];
      *(float *)(iVar4 + 0x14) = fVar8 + fVar3;
      iVar4 = piVar12[2];
      fVar3 = param_3[3];
      *(float *)(iVar4 + 0x18) = fVar7 + param_3[1];
      *(float *)(iVar4 + 0x1c) = fVar8 + fVar3;
      *(undefined4 *)(piVar12[1] + 0xc) = param_4;
      *(undefined4 *)(piVar12[1] + 8) = param_4;
      *(undefined4 *)(piVar12[1] + 4) = param_4;
      *(undefined4 *)piVar12[1] = param_4;
      piVar12[10] = 4;
      this_00 = (r_packet_t *)gfx_alloc_packet();
      *(undefined **)(this_00 + 8) = &DAT_0044bc68;
      *(int **)(this_00 + 0x10) = piVar12;
      this_01 = (r_proto_t *)gfx_alloc_proto();
      prism::r_proto_t::set_vpacket(this_01,0,this_00);
      prism::r_proto_t::set_material(this_01,pcVar9);
      *(undefined4 *)(this_01 + 0x1c) = 2;
      uVar11 = ui_get_parameter_packet_array();
      *(undefined4 *)(this_01 + 0x14) = uVar11;
      prVar1 = this_00 + 0x1c;
      *(int *)prVar1 = *(int *)prVar1 + -1;
      if (*(int *)prVar1 == 0) {
        prism::r_packet_t::_destroy_self(this_00);
      }
      iVar4 = *(int *)(pcVar9 + 0x30);
      *(int *)(pcVar9 + 0x30) = iVar4 + -1;
      if (((((byte)pcVar9[4] & 3) == 0) && (iVar4 + -1 == 0)) && (*(int *)(pcVar9 + 0x2c) == 0)) {
        (**(code **)(*(int *)pcVar9 + 0xc))();
      }
      piVar12 = *(int **)(pcVar9 + 0x48);
      if (piVar12 != (int *)0x0) {
        *piVar12 = *piVar12 + -1;
      }
      return this_01;
    }
  }
  iVar4 = *(int *)(pcVar9 + 0x30);
  *(int *)(pcVar9 + 0x30) = iVar4 + -1;
  if (((((byte)pcVar9[4] & 3) == 0) && (iVar4 + -1 == 0)) && (*(int *)(pcVar9 + 0x2c) == 0)) {
    (**(code **)(*(int *)pcVar9 + 0xc))();
  }
  piVar12 = *(int **)(pcVar9 + 0x48);
  if (piVar12 != (int *)0x0) {
    *piVar12 = *piVar12 + -1;
  }
  return (r_proto_t *)0x0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void gfx_bitmap(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x73a0  51  gfx_bitmap
  if ((_DAT_0044bf28 & 1) == 0) {
    _DAT_0044bf28 = _DAT_0044bf28 | 1;
    _DAT_0044bf18 = 0;
    _DAT_0044bf1c = 0x3f800000;
    _DAT_0044bf20 = 0;
    _DAT_0044bf24 = 0x3f800000;
  }
  gfx_sub_bitmap(param_1,param_2,&DAT_0044bf18,param_3);
  return;
}



void process_add(void *param_1,undefined4 param_2)

{
  vptrlist_node_t *pvVar1;
  
  pvVar1 = (vptrlist_node_t *)DAT_0044bf48;
                    // 0x7400  217  process_add
  do {
    if (pvVar1 == (vptrlist_node_t *)0x0) {
LAB_00407437:
      prism::vptrlist_t::append((vptrlist_t *)&DAT_0044bf44,param_1);
LAB_00407443:
      *(int *)((int)param_1 + 0x3c) = DAT_00449de8;
      DAT_00449de8 = DAT_00449de8 + 1;
      *(undefined4 *)((int)param_1 + 0x34) = param_2;
      return;
    }
    if (*(int *)((int)param_1 + 0x40) < *(int *)(*(int *)(pvVar1 + 8) + 0x40)) {
      pvVar1 = prism::vptrlist_t::insert((vptrlist_t *)&DAT_0044bf44,pvVar1,param_1);
      if (pvVar1 != (vptrlist_node_t *)0x0) goto LAB_00407443;
      goto LAB_00407437;
    }
    pvVar1 = *(vptrlist_node_t **)(pvVar1 + 4);
  } while( true );
}



void process_sleep(int param_1)

{
                    // 0x7460  225  process_sleep
  if (*(int *)(param_1 + 0x38) == 0) {
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  return;
}



void process_wakeup(int param_1)

{
                    // 0x7480  228  process_wakeup
  if (*(int *)(param_1 + 0x38) == 1) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}



void FUN_004074a0(void)

{
  vptrlist_node_t *pvVar1;
  undefined4 *unaff_EDI;
  
  for (pvVar1 = (vptrlist_node_t *)DAT_0044bf48;
      (pvVar1 != (vptrlist_node_t *)0x0 && (*(undefined4 **)(pvVar1 + 8) != unaff_EDI));
      pvVar1 = *(vptrlist_node_t **)(pvVar1 + 4)) {
  }
  prism::verbose("[cor] vprocess [%d] (%s) killed",unaff_EDI[0xf],unaff_EDI + 0x12);
  (**(code **)*unaff_EDI)(1);
  prism::vptrlist_t::remove_pos((vptrlist_t *)&DAT_0044bf44,pvVar1);
  return;
}



void process_terminate_all(void)

{
  int iVar1;
  int iVar2;
  
                    // 0x74f0  227  process_terminate_all
  iVar2 = DAT_0044bf48;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    (**(code **)(**(int **)(iVar2 + 8) + 0xc))(0);
    iVar2 = iVar1;
  }
  return;
}



undefined4 FUN_00407510(void)

{
  vprocess_t *this;
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  sys_frame();
  FUN_00409550();
  if (DAT_0044bf30 == (code *)0x0) {
    FUN_00404420();
  }
  else {
    (*DAT_0044bf30)(DAT_0044bf2c);
  }
  iVar2 = DAT_0044bf48;
  while (iVar2 != 0) {
    this = *(vprocess_t **)(iVar2 + 8);
    iVar2 = *(int *)(iVar2 + 4);
    if ((*(int *)(this + 0x38) == 0) && (*(int *)(this + 0x44) == 0)) {
      fVar3 = (float10)sys_get_lastdelta();
      prism::vprocess_t::update(this,(double)fVar3);
      (**(code **)(*(int *)this + 4))();
    }
    (**(code **)(*(int *)this + 8))();
    iVar1 = *(int *)(this + 0x44);
    if (iVar1 == 1) {
      *(undefined4 *)(this + 0x44) = 2;
    }
    else if (iVar1 == 2) {
      if (*(int *)(this + 0x30) == 0) {
        *(undefined4 *)(this + 0x44) = 3;
      }
    }
    else if (iVar1 == 3) {
      FUN_004074a0();
    }
  }
  prism::unit_system_t::clean_garbage();
  FUN_00409830();
  return DAT_0044bf54;
}



void FUN_004075c0(void)

{
  int iVar1;
  
  do {
    iVar1 = FUN_00407510();
  } while (iVar1 != 0);
  return;
}



int process_get(byte *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
                    // 0x75d0  218  process_get
  iVar3 = DAT_0044bf48;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 4);
    pbVar6 = (byte *)(*piVar1 + 0x48);
    pbVar4 = param_1;
    do {
      bVar2 = *pbVar4;
      bVar7 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_00407614:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00407619;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar7 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_00407614;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_00407619:
    if (iVar5 == 0) {
      return *piVar1;
    }
  } while( true );
}



int process_pid_get(int param_1)

{
  int iVar1;
  
                    // 0x7630  223  process_pid_get
  iVar1 = DAT_0044bf48;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == *(int *)(*(int *)(iVar1 + 8) + 0x3c)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return *(int *)(iVar1 + 8);
}



void process_register_message_loop(undefined4 param_1,undefined4 param_2)

{
                    // 0x7660  224  process_register_message_loop
  DAT_0044bf2c = param_1;
  DAT_0044bf30 = param_2;
  return;
}



void FUN_00407680(void)

{
  prism::bmem_manager_t::set_pars((bmem_manager_t *)&DAT_0044bf34,0xc,0x10);
  return;
}



void FUN_00407690(void)

{
  prism::message("[sys] process shutdown");
  return;
}



void process_hw_lock(void)

{
  vprocess_t *pvVar1;
  
                    // 0x7710  219  process_hw_lock
  pvVar1 = (vprocess_t *)process_get("__rend_proc");
  prism::vprocess_t::lock(pvVar1);
  pvVar1 = (vprocess_t *)process_get("__inp_proc");
  prism::vprocess_t::lock(pvVar1);
  pvVar1 = (vprocess_t *)process_get("__snd_proc");
  prism::vprocess_t::lock(pvVar1);
  return;
}



void process_hw_unlock(void)

{
  vprocess_t *pvVar1;
  
                    // 0x7750  220  process_hw_unlock
  pvVar1 = (vprocess_t *)process_get("__rend_proc");
  prism::vprocess_t::unlock(pvVar1);
  pvVar1 = (vprocess_t *)process_get("__inp_proc");
  prism::vprocess_t::unlock(pvVar1);
  pvVar1 = (vprocess_t *)process_get("__snd_proc");
  prism::vprocess_t::unlock(pvVar1);
  return;
}



void process_mm_lock(void)

{
  vprocess_t *this;
  
                    // 0x7790  221  process_mm_lock
  this = (vprocess_t *)process_get(&DAT_00413ecc);
                    // WARNING: Could not recover jumptable at 0x0040779f. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::lock(this);
  return;
}



void process_mm_unlock(void)

{
  vprocess_t *this;
  
                    // 0x77b0  222  process_mm_unlock
  this = (vprocess_t *)process_get(&DAT_00413ecc);
                    // WARNING: Could not recover jumptable at 0x004077bf. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::unlock(this);
  return;
}



void process_store_cfg(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *local_4;
  
                    // 0x78d0  226  process_store_cfg
  iVar1 = param_1;
  if (param_1 == 0) {
    param_1 = *(int *)NUL_CHAR_exref;
  }
  prism::fs_create((string *)&local_4,(fs_realm_t)&param_1);
  puVar2 = local_4;
  bVar3 = local_4 != (undefined4 *)0x0;
  local_4 = (undefined4 *)0x0;
  param_1 = 0;
  if (bVar3) {
    (**(code **)*puVar2)(1);
    FUN_0040bd10(iVar1);
  }
  return;
}



void __thiscall FUN_00407930(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_LAB_00413f00;
  return;
}



char * FUN_00407950(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 1:
    return "Linux";
  case 2:
    return "Windows 95";
  case 3:
    return "Windows 98";
  case 4:
    return "Windows Me";
  case 5:
    return "Windows NT";
  case 6:
    return "Windows 2000";
  case 7:
    return "Windows XP";
  case 8:
    return "Windows XP x64 Edition";
  case 9:
    return "Windows Server 2003";
  case 10:
    return "Windows Vista";
  case 0xb:
    return "Windows Longhorn";
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    return "Console";
  case 0x15:
    return "Mac";
  case 0x16:
    return "OS2";
  default:
    return "Unknown";
  }
}



void FUN_00407a10(void)

{
  __uint64 *p_Var1;
  int iVar2;
  __uint64 _Var3;
  
  p_Var1 = (__uint64 *)(**(code **)p3core_system_new_exref)(0x28);
  if (p_Var1 == (__uint64 *)0x0) {
    DAT_0044bf64 = (undefined8 *)0x0;
  }
  else {
    _Var3 = prism::tmr_read();
    p_Var1[2] = 0;
    *p_Var1 = _Var3;
    p_Var1[3] = 0;
    p_Var1[1] = _Var3;
    *(undefined1 *)(p_Var1 + 4) = 0;
    DAT_0044bf64 = p_Var1;
  }
  DAT_0044bf68 = (undefined4 *)(**(code **)p3core_system_new_exref)(0x28);
  if (DAT_0044bf68 == (undefined4 *)0x0) {
    DAT_0044bf68 = (undefined4 *)0x0;
  }
  else {
    *DAT_0044bf68 = 0;
    *(undefined8 *)(DAT_0044bf68 + 4) = 0;
    DAT_0044bf68[1] = 0;
    DAT_0044bf68[2] = 0;
    *(undefined8 *)(DAT_0044bf68 + 6) = 0;
    DAT_0044bf68[3] = 0;
    *(undefined1 *)(DAT_0044bf68 + 8) = 0;
  }
  cvar_register_variable(s_sys_info_00449df0,0);
  iVar2 = (**(code **)p3core_system_new_exref)(200);
  if (iVar2 == 0) {
    DAT_0044bf6c = 0;
  }
  else {
    DAT_0044bf6c = FUN_0040be90();
  }
  process_add(DAT_0044bf6c,0);
  process_sleep(DAT_0044bf6c);
  return;
}



void sys_pause(char param_1)

{
                    // 0x7ae0  258  sys_pause
  if (param_1 == '\0') {
    process_sleep();
    return;
  }
  process_wakeup();
  return;
}



undefined4 sys_get_system_string(void)

{
                    // 0x7b10  256  sys_get_system_string
  return DAT_00449ea4;
}



void sys_version(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
                    // 0x7b20  260  sys_version
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_0044bf60;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_0044bf5c;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = DAT_0044bf58;
  }
  return;
}



float10 sys_get_time(void)

{
  double dVar1;
  
                    // 0x7b60  257  sys_get_time
  if (*(char *)(DAT_0044bf68 + 0x20) == '\0') {
    return (float10)*(double *)(DAT_0044bf68 + 0x10);
  }
                    // WARNING: Could not recover jumptable at 0x00407b6d. Too many branches
                    // WARNING: Treating indirect jump as call
  dVar1 = prism::vtimer_t::get_current_time_slow((vtimer_t *)DAT_0044bf68);
  return (float10)dVar1;
}



float10 sys_get_lastdelta(void)

{
                    // 0x7b80  254  sys_get_lastdelta
  return (float10)*(double *)(DAT_0044bf68 + 0x18);
}



__uint64 __cdecl prism::sys_get_random_seed(void)

{
  __uint64 _Var1;
  
                    // WARNING: Could not recover jumptable at 0x00407b90. Too many branches
                    // WARNING: Treating indirect jump as call
                    // 0x7b90  255  sys_get_random_seed
  _Var1 = tmr_read();
  return _Var1;
}



// WARNING: Removing unreachable block (ram,0x00407bce)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint sys_rand(void)

{
  uint uVar1;
  __uint64 _Var2;
  
                    // 0x7ba0  259  sys_rand
  _Var2 = prism::tmr_get_cycles();
  uVar1 = ((int)_Var2 * 0x1b ^ _DAT_00449ecc) + 0x7385;
  _DAT_00449ecc = uVar1 % 0xffff;
  return uVar1 / 0xffff;
}



void FUN_00407c10(void)

{
  byte bVar1;
  char cVar2;
  BOOL BVar3;
  BOOL BVar4;
  undefined4 uVar5;
  _OSVERSIONINFOA local_1a4;
  char local_10a;
  undefined **local_108;
  undefined1 *local_104;
  undefined1 local_100 [256];
  
  local_1a4.dwOSVersionInfoSize = 0x9c;
  BVar3 = GetVersionExA(&local_1a4);
  if (BVar3 == 0) {
    local_1a4.dwOSVersionInfoSize = 0x94;
    BVar4 = GetVersionExA(&local_1a4);
    if (BVar4 == 0) {
      prism::error("[sys] Can\'t get system version.");
      return;
    }
  }
  DAT_0044bf5c = local_1a4.dwMinorVersion;
  DAT_0044bf58 = local_1a4.dwMajorVersion;
  if ((BVar3 == 0) || (bVar1 = 1, local_10a != '\x01')) {
    bVar1 = 0;
  }
  if (local_1a4.dwPlatformId == 2) {
    if (local_1a4.dwMajorVersion == 4) {
      if (local_1a4.dwMinorVersion == 0) {
        DAT_0044bf60 = 5;
      }
    }
    else if (local_1a4.dwMajorVersion == 5) {
      if (local_1a4.dwMinorVersion == 0) {
        DAT_0044bf60 = 6;
      }
      else if (local_1a4.dwMinorVersion == 1) {
        DAT_0044bf60 = 7;
      }
      else if (local_1a4.dwMinorVersion == 2) {
        DAT_0044bf60 = 9 - bVar1;
      }
    }
    else if ((local_1a4.dwMajorVersion == 6) && (local_1a4.dwMinorVersion == 0)) {
      DAT_0044bf60 = 0xb - bVar1;
    }
  }
  else if (local_1a4.dwMajorVersion == 4) {
    if (local_1a4.dwMinorVersion == 0) {
      DAT_0044bf60 = 2;
    }
    else if (local_1a4.dwMinorVersion == 10) {
      DAT_0044bf60 = 3;
    }
    else if (local_1a4.dwMinorVersion == 0x5a) {
      DAT_0044bf60 = local_1a4.dwMajorVersion;
    }
  }
  uVar5 = FUN_00407950(local_1a4.dwMajorVersion,local_1a4.dwMinorVersion,local_1a4.szCSDVersion);
  prism::v_snprintf(s_<unknown>_00449e10,0x40,"%s (version %d.%d) / %s",uVar5);
  prism::message("[sys] running on x86 / %s",s_<unknown>_00449e10);
  local_104 = local_100;
  local_108 = &PTR_LAB_00413fd4;
  local_100[0] = 0;
  cVar2 = FUN_0040bed0(&local_108);
  if (cVar2 != '\0') {
    prism::message("[sys] DirectX version : %s",local_104);
  }
  return;
}



void FUN_00407db0(void)

{
  DAT_0044bf60 = 0;
  DAT_0044bf58 = 0x29a;
  DAT_0044bf5c = 0x29a;
  FUN_00407c10();
  return;
}



void FUN_00407dd0(void)

{
  if (DAT_0044bf68 != 0) {
    (**(code **)p3core_system_delete_exref)(DAT_0044bf68);
  }
  DAT_0044bf68 = 0;
  if (DAT_0044bf64 != 0) {
    (**(code **)p3core_system_delete_exref)(DAT_0044bf64);
  }
  DAT_0044bf64 = 0;
  return;
}



void sys_frame(void)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  __uint64 _Var4;
  double local_18 [3];
  
                    // 0x7e10  253  sys_frame
  if ((DAT_0044bf68 == 0) || (DAT_0044bf64 == 0)) {
    prism::error("[sys] sys not initialised!");
    return;
  }
  _Var4 = prism::tmr_read();
  prism::vtimer_t::set_usec((vtimer_t *)DAT_0044bf64,_Var4);
  iVar2 = DAT_0044bf68;
  local_18[2] = 0.1;
  local_18[1] = 0.0;
  local_18[0] = *(double *)(DAT_0044bf64 + 0x18);
  if (0.0 <= local_18[0]) {
    pdVar3 = local_18 + 2;
    if (local_18[0] <= 0.1) {
      pdVar3 = local_18;
    }
  }
  else {
    pdVar3 = local_18 + 1;
  }
  dVar1 = *pdVar3;
  *(double *)(DAT_0044bf68 + 0x18) = dVar1;
  *(double *)(iVar2 + 0x10) = dVar1 + *(double *)(iVar2 + 0x10);
  return;
}



undefined4 FUN_00407eb0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = prism::v_bit_scan_forward_impl(~DAT_0044bf70);
  if (7 < (int)uVar1) {
    prism::v_abort_fail("[sys] Can not create more windows - already 8 windows exist.",
                        ".\\oswindow_man.cpp",0x7d,"unknown fn");
  }
  DAT_0044bf70 = DAT_0044bf70 | 1 << ((byte)uVar1 & 0x1f);
  if (uVar1 * 0x34 == -0x44bf80) {
    return 0;
  }
  uVar2 = FUN_0040cf20(param_1);
  return uVar2;
}



void oswindow_process_message_queue(void)

{
  int iVar1;
  tagMSG tStack_1c;
  
                    // 0x7f20  212  oswindow_process_message_queue
  iVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
  while (iVar1 != 0) {
    TranslateMessage(&tStack_1c);
    DispatchMessageA(&tStack_1c);
    iVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
  }
  return;
}



undefined1 oswindow_is_application_active(void)

{
                    // 0x7f30  209  oswindow_is_application_active
  return DAT_00449ed0;
}



void FUN_00407f40(undefined1 param_1)

{
  DAT_00449ed0 = param_1;
  return;
}



undefined1 oswindow_is_monitor_active(void)

{
                    // 0x7f50  210  oswindow_is_monitor_active
  return DAT_00449ed1;
}



void FUN_00407f60(undefined1 param_1)

{
  DAT_00449ed1 = param_1;
  return;
}



void oswindow_hold_reactions(undefined1 param_1)

{
                    // 0x7f70  207  oswindow_hold_reactions
  DAT_0044bf7c = param_1;
  return;
}



undefined1 FUN_00407f80(void)

{
  return DAT_0044bf7c;
}



int * oswindow_get_window(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
                    // 0x7f90  205  oswindow_get_window
  if ((param_1 == 3) || (param_1 == 2)) {
    param_1 = 3;
    iVar3 = 2;
  }
  else {
    iVar3 = param_1;
  }
  bVar1 = 0;
  piVar2 = &DAT_0044bfb0;
  uVar4 = 0;
  do {
    if ((DAT_0044bf70 & 1 << (bVar1 & 0x1f)) != 0) {
      if (*piVar2 == iVar3) {
        return piVar2 + -0xc;
      }
      if (*piVar2 == param_1) {
        return piVar2 + -0xc;
      }
    }
    uVar4 = uVar4 + 0x34;
    bVar1 = bVar1 + 1;
    piVar2 = piVar2 + 0xd;
    if (0x19f < uVar4) {
      return (int *)0x0;
    }
  } while( true );
}



void oswindow_show(int param_1)

{
                    // 0x8000  215  oswindow_show
  if ((param_1 == 0) && (DAT_0044bf78 == 0)) {
    return;
  }
  FUN_0040c560();
  return;
}



void oswindow_hide(int param_1)

{
                    // 0x8020  206  oswindow_hide
  if ((param_1 == 0) && (DAT_0044bf78 == 0)) {
    return;
  }
  FUN_0040c590();
  return;
}



void oswindow_set_properties(int param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x8040  213  oswindow_set_properties
  if ((param_1 != 0) || (DAT_0044bf78 != 0)) {
    FUN_0040c320(param_2,param_3);
  }
  return;
}



void oswindow_get_properties(int param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x8070  204  oswindow_get_properties
  if ((param_1 != 0) || (DAT_0044bf78 != 0)) {
    FUN_0040c400(param_2,param_3);
  }
  return;
}



void oswindow_move_to(int param_1,undefined4 param_2,undefined4 param_3)

{
                    // 0x80a0  211  oswindow_move_to
  if ((param_1 != 0) || (DAT_0044bf78 != 0)) {
    FUN_0040c420(param_2,param_3);
  }
  return;
}



void oswindow_set_title(int param_1,undefined4 param_2)

{
                    // 0x80d0  214  oswindow_set_title
  if ((param_1 != 0) || (DAT_0044bf78 != 0)) {
    FUN_0040d1b0(param_2);
  }
  return;
}



void FUN_004080f0(int param_1)

{
  if ((param_1 == 0) && (DAT_0044bf78 == 0)) {
    return;
  }
  FUN_0040c5d0();
  return;
}



void FUN_00408110(int param_1)

{
  if ((param_1 == 0) && (DAT_0044bf78 == 0)) {
    return;
  }
  FUN_0040c630();
  return;
}



void FUN_00408130(int param_1)

{
  if ((param_1 == 0) && (DAT_0044bf78 == 0)) {
    return;
  }
  FUN_0040c660();
  return;
}



void FUN_00408150(int param_1)

{
  if ((param_1 == 0) && (DAT_0044bf78 == 0)) {
    return;
  }
  FUN_0040c6a0();
  return;
}



void oswindow_activate_main_window(void)

{
                    // 0x8170  199  oswindow_activate_main_window
  if (DAT_0044bf78 != 0) {
    FUN_0040c450();
  }
  FUN_0040c590();
  FUN_0040c290();
  return;
}



void FUN_00408190(void)

{
  if (DAT_0044bf78 != 0) {
    FUN_0040c520();
  }
  FUN_0040c590();
  return;
}



int oswindow_create(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  
                    // 0x81b0  201  oswindow_create
  if (*(char *)*param_2 == '\0') {
    if (DAT_0044bf74 == -4) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)(DAT_0044bf74 + 8);
    }
  }
  iVar2 = FUN_00407eb0(param_1);
  cVar1 = FUN_0040cf60(param_2,param_3,param_4,param_5,param_6);
  if (cVar1 == '\0') {
    DAT_0044bf70 = DAT_0044bf70 & ~(1 << ((byte)((iVar2 + -0x44bf80) / 0x34) & 0x1f));
    FUN_0040cea0();
    return 0;
  }
  if ((param_1 == 3) || (param_1 == 2)) {
    DAT_0044bf78 = iVar2;
  }
  return iVar2;
}



void oswindow_destroy(int param_1)

{
                    // 0x8260  202  oswindow_destroy
  if ((param_1 == 0) && (param_1 = DAT_0044bf78, DAT_0044bf78 == 0)) {
    return;
  }
  if ((*(int *)(param_1 + 0x30) == 3) || (*(int *)(param_1 + 0x30) == 2)) {
    DAT_0044bf78 = 0;
  }
  FUN_0040d0d0();
  DAT_0044bf70 = DAT_0044bf70 & ~(1 << ((byte)((param_1 + -0x44bf80) / 0x34) & 0x1f));
  FUN_0040cea0();
  return;
}



int oswindow_attach(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
                    // 0x82d0  200  oswindow_attach
  iVar2 = FUN_00407eb0(param_1);
  cVar1 = FUN_0040d150(param_2);
  if (cVar1 == '\0') {
    DAT_0044bf70 = DAT_0044bf70 & ~(1 << ((byte)((iVar2 + -0x44bf80) / 0x34) & 0x1f));
    FUN_0040cea0();
    return 0;
  }
  if ((param_1 == 3) || (param_1 == 2)) {
    DAT_0044bf78 = iVar2;
  }
  return iVar2;
}



void oswindow_detach(int param_1)

{
                    // 0x8340  203  oswindow_detach
  if ((param_1 == 0) && (param_1 = DAT_0044bf78, DAT_0044bf78 == 0)) {
    return;
  }
  if ((*(int *)(param_1 + 0x30) == 3) || (*(int *)(param_1 + 0x30) == 2)) {
    DAT_0044bf78 = 0;
  }
  FUN_0040c2f0();
  DAT_0044bf70 = DAT_0044bf70 & ~(1 << ((byte)((param_1 + -0x44bf80) / 0x34) & 0x1f));
  FUN_0040cea0();
  return;
}



uint oswindow_init(char **param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *local_4;
  
                    // 0x83b0  208  oswindow_init
  local_4 = (char *)0x0;
  uVar2 = FUN_0040cdc0(param_2,param_3);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (**param_1 == '\0') {
    local_4 = "Prism3d";
    param_1 = &local_4;
  }
  if (**param_1 == '\0') {
    if (DAT_0044bf74 == -4) {
      param_1 = (char **)0x0;
    }
    else {
      param_1 = (char **)(DAT_0044bf74 + 8);
    }
  }
  iVar3 = FUN_00407eb0(4);
  cVar1 = FUN_0040cf60(param_1,0,1,1,0);
  if (cVar1 == '\0') {
    DAT_0044bf70 = DAT_0044bf70 & ~(1 << ((byte)((iVar3 + -0x44bf80) / 0x34) & 0x1f));
    FUN_0040cea0();
    iVar3 = 0;
  }
  DAT_0044bf74 = iVar3;
  return (uint)(iVar3 != 0);
}



void oswindow_shutdown(void)

{
  int iVar1;
  undefined *puVar2;
  byte bVar3;
  
                    // 0x8470  216  oswindow_shutdown
  bVar3 = 0;
  puVar2 = &DAT_0044bf80;
  iVar1 = 8;
  do {
    if (((DAT_0044bf70 & 1 << (bVar3 & 0x1f)) != 0) && (*(int *)(puVar2 + 0x30) != 4)) {
      if (puVar2[0x1c] == '\0') {
        oswindow_destroy(puVar2);
      }
      else {
        oswindow_detach();
      }
    }
    bVar3 = bVar3 + 1;
    puVar2 = puVar2 + 0x34;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  oswindow_destroy(DAT_0044bf74);
  DAT_0044bf74 = 0;
  FUN_0040c270();
  return;
}



undefined4 __thiscall FUN_00408580(vprocess_t *param_1,uint param_2)

{
  LPVOID pvVar1;
  DWORD DVar2;
  vprocess_t *this;
  vprocess_t *this_00;
  vprocess_t vVar3;
  
  prism::vprocess_t::message
            (param_1,(char *)param_1,"Trying to allocate memory pool (%uK)",param_2 >> 10);
  vVar3 = (vprocess_t)0x0;
  pvVar1 = VirtualAlloc((LPVOID)0x0,param_2,0x1000,4);
  if (pvVar1 == (LPVOID)0x0) {
    DVar2 = GetLastError();
    prism::vprocess_t::error
              (this,(char *)param_1,"Virtual memory allocation failed... error code %d",DVar2);
    prism::vprocess_t::message(this_00,(char *)param_1,"Using malloc fallback.");
    pvVar1 = malloc(param_2);
    vVar3 = (vprocess_t)0x1;
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
  }
  *(uint *)(param_1 + 0xcc) = param_2;
  *(LPVOID *)(param_1 + 200) = pvVar1;
  param_1[0xd0] = vVar3;
  return 1;
}



undefined4 get_engine_usystem(void)

{
                    // 0x8610  44  get_engine_usystem
  return DAT_0044c124;
}



undefined4 get_engine_ubank(void)

{
                    // 0x8620  43  get_engine_ubank
  return DAT_0044c120;
}



vprocess_t * __fastcall FUN_004086a0(vprocess_t *param_1)

{
  vprocess_t *pvVar1;
  char cVar2;
  unit_bank_t *this;
  unit_system_t *this_00;
  uint uVar3;
  char *_Str;
  ulong uVar4;
  uint *puVar5;
  vprocess_t *this_01;
  vprocess_t *extraout_ECX;
  uint uVar6;
  vprocess_t *pvStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  bindery_t abStack_10 [16];
  
  prism::vprocess_t::vprocess_t(param_1,0);
  pvVar1 = param_1 + 200;
  if (pvVar1 == (vprocess_t *)0x0) {
    DAT_0044c130 = (undefined4 *)0x0;
  }
  else {
    DAT_0044c130 = (undefined4 *)param_1;
  }
  *(undefined ***)param_1 = &PTR_FUN_00414248;
  *(undefined4 *)pvVar1 = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  param_1[0xd0] = (vprocess_t)0x0;
  FUN_0040f700();
  this = (unit_bank_t *)(**(code **)p3core_system_new_exref)(0x58);
  if (this == (unit_bank_t *)0x0) {
    DAT_0044c120 = (unit_bank_t *)0x0;
  }
  else {
    DAT_0044c120 = (unit_bank_t *)prism::unit_bank_t::unit_bank_t(this);
  }
  this_00 = (unit_system_t *)(**(code **)p3core_system_new_exref)(0xc);
  if (this_00 == (unit_system_t *)0x0) {
    DAT_0044c124 = 0;
  }
  else {
    DAT_0044c124 = prism::unit_system_t::unit_system_t(this_00,DAT_0044c120);
  }
  prism::vprocess_t::set_name(param_1,"mm");
  prism::mem_info((uint *)&pvStack_28,&uStack_20,&uStack_18,&uStack_1c);
  prism::vprocess_t::message
            ((vprocess_t *)((uint)pvStack_28 >> 10),(char *)param_1,
             "physical memory detected (%IuK/%IuK)",(vprocess_t *)((uint)pvStack_28 >> 10),
             uStack_20 >> 10);
  prism::vprocess_t::message
            (this_01,(char *)param_1,"virtual memory detected (%IuK/%IuK)",uStack_18 >> 10,
             uStack_1c >> 10);
  uVar6 = 0x9600000;
  uStack_24 = 0x9600000;
  uVar3 = prism::cdl_param("-mm_pool_size",1);
  if ((uVar3 != 0xffffffff) && (uVar3 = prism::cdl_argc(), uVar3 == 2)) {
    _Str = prism::cdl_argv(1);
    uVar4 = strtoul(_Str,(char **)0x0,0);
    uVar6 = uVar4 << 0x14;
    uStack_24 = uVar6;
  }
  uStack_14 = (uint)((int)pvStack_28 * 2) / 3;
  if (uVar6 < 0x2000000) {
    puVar5 = &DAT_004140f0;
  }
  else {
    puVar5 = &uStack_14;
    if (uVar6 <= uStack_14) {
      puVar5 = &uStack_24;
    }
  }
  uVar3 = *puVar5;
  while( true ) {
    if (uVar3 < 0x2000000) {
      prism::vprocess_t::error(pvStack_28,(char *)param_1,"Memory allocation failed.");
                    // WARNING: Subroutine does not return
      exit(-1);
    }
    cVar2 = FUN_00408580(uVar3);
    if (cVar2 != '\0') break;
    uVar3 = uVar3 - 0x1000000;
    pvStack_28 = extraout_ECX;
  }
  FUN_0040f880(*(undefined4 *)pvVar1,*(undefined4 *)(param_1 + 0xcc));
  FUN_00410080(param_1 + 0xd8);
  prism::bindery_t::bindery_t(abStack_10,0);
  prism::bindery_t::update_command(abStack_10,(cmd_t *)&PTR_s_mm_dump_00449ee0,0xffffffff);
  prism::bindery_t::update_command(abStack_10,(cmd_t *)&PTR_s_mm_flush_00449ef4,0xffffffff);
  prism::bindery_t::update_command(abStack_10,(cmd_t *)&PTR_s_mm_check_00449f30,0xffffffff);
  prism::bindery_t::update_command(abStack_10,(cmd_t *)&PTR_s_mm_defrag_00449f08,0xffffffff);
  prism::bindery_t::update_command(abStack_10,(cmd_t *)&PTR_s_mm_sys_00449f1c,0xffffffff);
  prism::bindery_t::~bindery_t(abStack_10);
  return param_1;
}



void __fastcall FUN_004088e0(vprocess_t *param_1)

{
  int iVar1;
  bindery_t local_10 [16];
  
  *(undefined ***)param_1 = &PTR_FUN_00414248;
  prism::bindery_t::bindery_t(local_10,1);
  prism::bindery_t::update_command(local_10,(cmd_t *)&PTR_s_mm_dump_00449ee0,0xffffffff);
  prism::bindery_t::update_command(local_10,(cmd_t *)&PTR_s_mm_flush_00449ef4,0xffffffff);
  prism::bindery_t::update_command(local_10,(cmd_t *)&PTR_s_mm_check_00449f30,0xffffffff);
  prism::bindery_t::update_command(local_10,(cmd_t *)&PTR_s_mm_defrag_00449f08,0xffffffff);
  prism::bindery_t::update_command(local_10,(cmd_t *)&PTR_s_mm_sys_00449f1c,0xffffffff);
  FUN_00410090(param_1 + 0xd8);
  FUN_0040db10(0xffffffff,0);
  FUN_0040dc20(0xffffffff,0);
  FUN_0040f4f0(0xffffffff,0);
  FUN_0040f4f0(0xffffffff,0);
  FUN_0040f900(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
  if (param_1[0xd0] == (vprocess_t)0x0) {
    VirtualFree(*(LPVOID *)(param_1 + 200),0,0x8000);
  }
  else {
    free(*(void **)(param_1 + 200));
  }
  if (DAT_0044c124 != (undefined4 *)0x0) {
    (**(code **)*DAT_0044c124)(1);
  }
  iVar1 = DAT_0044c120;
  DAT_0044c124 = (undefined4 *)0x0;
  if (DAT_0044c120 != 0) {
    prism::unit_bank_t::~unit_bank_t((unit_bank_t *)DAT_0044c120);
    (**(code **)p3core_system_delete_exref)(iVar1);
  }
  DAT_0044c120 = 0;
  prism::bindery_t::~bindery_t(local_10);
  FUN_0040f7c0();
  DAT_0044c130 = 0;
  prism::vprocess_t::~vprocess_t(param_1);
  return;
}



undefined4 __thiscall FUN_00408ca0(undefined4 param_1,byte param_2)

{
  FUN_004088e0();
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void mm_warn_refresh(undefined4 param_1)

{
                    // 0x8cc0  171  mm_warn_refresh
  switch(param_1) {
  case 0:
    goto switchD_00408ccd_caseD_0;
  case 1:
    prism::warning("[mem] Could not refresh anonymous resource.");
switchD_00408ccd_caseD_0:
    return;
  case 2:
                    // WARNING: Could not recover jumptable at 0x00408cf5. Too many branches
                    // WARNING: Treating indirect jump as call
    prism::warning("[mem] Could not refresh resource \'%s\', because it is an alias.");
    return;
  case 3:
                    // WARNING: Could not recover jumptable at 0x00408d0d. Too many branches
                    // WARNING: Treating indirect jump as call
    prism::warning("[mem] The resource \'%s\' does not support refreshing.");
    return;
  case 4:
                    // WARNING: Could not recover jumptable at 0x00408d25. Too many branches
                    // WARNING: Treating indirect jump as call
    prism::warning("[mem] The resource \'%s\' could not be refreshed because it is locked.");
    return;
  case 5:
                    // WARNING: Could not recover jumptable at 0x00408d3d. Too many branches
                    // WARNING: Treating indirect jump as call
    prism::warning("[mem] The resource \'%s\' could not be refreshed because it is fixed in memory."
                  );
    return;
  case 6:
                    // WARNING: Could not recover jumptable at 0x00408d55. Too many branches
                    // WARNING: Treating indirect jump as call
    prism::warning("[mem] The resource \'%s\' could not be refreshed because it changed too much.");
    return;
  default:
                    // WARNING: Could not recover jumptable at 0x00408d6d. Too many branches
                    // WARNING: Treating indirect jump as call
    prism::warning("[mem] The resource \'%s\' could not be refreshed.");
    return;
  }
}



void * mem_sys_alloc(size_t param_1)

{
  void *_Memory;
  size_t sVar1;
  
                    // 0x8d90  160  mem_sys_alloc
  _Memory = malloc(param_1);
  if (_Memory == (void *)0x0) {
    return (void *)0x0;
  }
  sVar1 = _msize(_Memory);
  DAT_0044c128 = DAT_0044c128 + sVar1;
  return _Memory;
}



undefined4 * mem_sys_calloc(uint param_1)

{
  undefined4 *_Memory;
  size_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  
                    // 0x8dd0  161  mem_sys_calloc
  _Memory = malloc(param_1);
  sVar1 = 0;
  if (_Memory != (undefined4 *)0x0) {
    sVar1 = _msize(_Memory);
  }
  DAT_0044c128 = DAT_0044c128 + sVar1;
  if (_Memory != (undefined4 *)0x0) {
    puVar3 = _Memory;
    for (uVar2 = param_1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  return _Memory;
}



void * mem_sys_realloc(void *param_1,size_t param_2)

{
  size_t sVar1;
  void *_Memory;
  
                    // 0x8e20  163  mem_sys_realloc
  if (param_1 == (void *)0x0) {
    sVar1 = 0;
  }
  else {
    sVar1 = _msize(param_1);
  }
  DAT_0044c128 = DAT_0044c128 - sVar1;
  _Memory = realloc(param_1,param_2);
  if (_Memory == (void *)0x0) {
    return (void *)0x0;
  }
  sVar1 = _msize(_Memory);
  DAT_0044c128 = DAT_0044c128 + sVar1;
  return _Memory;
}



void mem_sys_free(void *param_1)

{
  size_t sVar1;
  
                    // 0x8e90  162  mem_sys_free
  if (param_1 != (void *)0x0) {
    sVar1 = _msize(param_1);
    DAT_0044c128 = DAT_0044c128 - sVar1;
    free(param_1);
  }
  return;
}



void mm_register_loader(undefined4 param_1)

{
                    // 0x8ec0  169  mm_register_loader
  FUN_0040fa10(param_1);
  return;
}



void mm_unregister_loader(undefined4 param_1)

{
                    // 0x8ee0  170  mm_unregister_loader
  FUN_0040fa90(param_1);
  return;
}



// mm_obtain_resource

void __cdecl
mm_obtain_resource(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    // 0x8f00  22  _mm_obtain_resource
  FUN_0040f210(param_1,param_2,param_3,param_4);
  return;
}



void mm_refresh_resource(undefined4 param_1)

{
                    // 0x8f30  168  mm_refresh_resource
  FUN_0040d8b0(param_1);
  return;
}



// mm_hw_free_unreferenced

void __cdecl mm_hw_free_unreferenced(undefined4 param_1,undefined4 param_2)

{
                    // 0x8f50  19  _mm_hw_free_unreferenced
  FUN_0040d930(param_1,param_2);
  return;
}



// mm_mem_free_unreferenced

void __cdecl mm_mem_free_unreferenced(undefined4 param_1,undefined4 param_2)

{
                    // 0x8f70  21  _mm_mem_free_unreferenced
  FUN_0040da20(param_1,param_2);
  return;
}



// mm_hw_free_all

void __cdecl mm_hw_free_all(undefined4 param_1,undefined4 param_2)

{
                    // 0x8f90  18  _mm_hw_free_all
  FUN_0040db10(param_1,param_2);
  return;
}



// mm_mem_free_all

void __cdecl mm_mem_free_all(undefined4 param_1,undefined4 param_2)

{
                    // 0x8fb0  20  _mm_mem_free_all
  FUN_0040dc20(param_1,param_2);
  return;
}



// mm_remove_unreferenced

void __cdecl mm_remove_unreferenced(undefined4 param_1,undefined4 param_2)

{
                    // 0x8fd0  23  _mm_remove_unreferenced
  FUN_0040f4f0(param_1,param_2);
  return;
}



void mm_alloc_mem(undefined4 param_1)

{
                    // 0x8ff0  166  mm_alloc_mem
  FUN_0040fdf0(param_1,0);
  return;
}



void mm_free_mem(undefined4 param_1)

{
                    // 0x9010  167  mm_free_mem
  FUN_0040dd30(param_1);
  return;
}



undefined4 * __thiscall FUN_00409040(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0041457c;
  if (param_1[1] != *(int *)NUL_CHAR_exref) {
    (**(code **)p3core_system_delete_vector_exref)(param_1[1]);
  }
  *param_1 = &PTR_LAB_00413f00;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void message_history_count(void)

{
                    // 0x9090  164  message_history_count
  FUN_00410240();
  return;
}



void message_history_get(undefined4 param_1)

{
                    // 0x90a0  165  message_history_get
  FUN_00410250(param_1);
  return;
}



undefined4 * FUN_00409110(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(**(code **)p3core_system_new_vector_exref)(param_3);
  puVar3 = param_1;
  puVar4 = puVar1;
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  (**(code **)p3core_system_delete_vector_exref)(param_1);
  return puVar1;
}



void __fastcall FUN_00409150(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 8) * 0x10 + -0x10 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)(*(int *)(param_1 + 4) + -0x10)) {
    do {
      *puVar1 = &PTR_FUN_0041457c;
      if (puVar1[1] != *(int *)NUL_CHAR_exref) {
        (**(code **)p3core_system_delete_vector_exref)(puVar1[1]);
      }
      *puVar1 = &PTR_LAB_00413f00;
      puVar1[1] = 0;
      puVar1 = puVar1 + -4;
    } while (puVar1 != (undefined4 *)(*(int *)(param_1 + 4) + -0x10));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



void __fastcall FUN_004091c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0041459c;
  FUN_00409150();
  (**(code **)p3core_system_delete_vector_exref)(param_1[1]);
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0041458c;
  return;
}



void __thiscall FUN_004091f0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  if (uVar5 < param_2) {
    do {
      uVar5 = uVar5 * 2 + 2;
    } while (uVar5 < param_2);
    *(uint *)(param_1 + 0xc) = uVar5;
  }
  puVar2 = (undefined4 *)(**(code **)p3core_system_new_vector_exref)(*(int *)(param_1 + 0xc) << 4);
  iVar4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    param_2 = 0;
    puVar3 = puVar2;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00407930(*(undefined4 *)NUL_CHAR_exref);
          *puVar3 = &PTR_FUN_0041457c;
          puVar3[2] = 0;
        }
        FUN_00409310(puVar3,*(int *)(param_1 + 4) + iVar4);
        if (*(uint *)(param_1 + 8) <= param_2) {
          prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                              "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h"
                              ,0x539,"unknown fn");
        }
        iVar1 = *(int *)(*(int *)(param_1 + 4) + 4 + iVar4);
        puVar6 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4);
        *puVar6 = &PTR_FUN_0041457c;
        if (iVar1 != *(int *)NUL_CHAR_exref) {
          (**(code **)p3core_system_delete_vector_exref)(iVar1);
        }
        *puVar6 = &PTR_LAB_00413f00;
        puVar6[1] = 0;
        param_2 = param_2 + 1;
        iVar4 = iVar4 + 0x10;
        puVar3 = puVar3 + 4;
      } while (param_2 < *(uint *)(param_1 + 8));
    }
    (**(code **)p3core_system_delete_vector_exref)(*(undefined4 *)(param_1 + 4));
    *(undefined4 **)(param_1 + 4) = puVar2;
  }
  return;
}



void FUN_00409310(mstring_t *param_1,int param_2)

{
  string *psVar1;
  
  if (param_2 == 0) {
    psVar1 = (string *)0x0;
  }
  else {
    psVar1 = (string *)(param_2 + 4);
  }
  prism::mstring_t::copy(param_1,psVar1,0,0,0xffffffff);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return;
}



undefined4 * __thiscall FUN_00409340(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0041459c;
  FUN_00409150();
  (**(code **)p3core_system_delete_vector_exref)(param_1[1]);
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0041458c;
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void FUN_00409390(file_logger_t *param_1)

{
  if (param_1 != (file_logger_t *)0x0) {
    *(undefined ***)(param_1 + 0x14) = &PTR_FUN_0041459c;
    FUN_00409150();
    (**(code **)p3core_system_delete_vector_exref)(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined ***)(param_1 + 0x14) = &PTR_LAB_0041458c;
    prism::message_handler_t::~message_handler_t((message_handler_t *)(param_1 + 0x10));
    prism::file_logger_t::~file_logger_t(param_1);
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return;
}



void FUN_004093f0(string *param_1,uint param_2)

{
  file_logger_t *this;
  
  this = (file_logger_t *)(**(code **)p3core_system_new_exref)(0x30);
  if (this == (file_logger_t *)0x0) {
    this = (file_logger_t *)0x0;
  }
  else {
    prism::file_logger_t::file_logger_t(this,param_1,param_2);
    FUN_00410450(0x100);
  }
  FUN_00409390(DAT_0044c134);
  DAT_0044c134 = (int)this;
  return;
}



void FUN_00409440(void)

{
  FUN_00409390(DAT_0044c134);
  DAT_0044c134 = 0;
  return;
}



void hw_device_insert(int *param_1)

{
  char cVar1;
  
                    // 0x9460  116  hw_device_insert
  cVar1 = (**(code **)(*param_1 + 4))();
  *(char *)(param_1 + 3) = cVar1;
  if (cVar1 == '\0') {
    prism::warning("[hw] device %s not detected...",param_1[4]);
  }
  (&DAT_0044c138)[DAT_0044c1b8] = param_1;
  DAT_0044c1b8 = DAT_0044c1b8 + 1;
  return;
}



void hw_device_remove(int param_1)

{
  int iVar1;
  
                    // 0x94a0  117  hw_device_remove
  iVar1 = 0;
  if (0 < DAT_0044c1b8) {
    while ((&DAT_0044c138)[iVar1] != param_1) {
      iVar1 = iVar1 + 1;
      if (DAT_0044c1b8 <= iVar1) {
        return;
      }
    }
    DAT_0044c1b8 = DAT_0044c1b8 + -1;
    (&DAT_0044c138)[iVar1] = (&DAT_0044c138)[DAT_0044c1b8];
  }
  return;
}



undefined4 hw_device_count(void)

{
                    // 0x94e0  114  hw_device_count
  return DAT_0044c1b8;
}



undefined4 hw_device_get(int param_1)

{
                    // 0x94f0  115  hw_device_get
  return (&DAT_0044c138)[param_1];
}



void hw_init(int *param_1)

{
                    // 0x9500  118  hw_init
                    // 0x9500  178  net_iface_destroy
                    // WARNING: Could not recover jumptable at 0x00409506. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))();
  return;
}



void hw_suspend(int *param_1)

{
                    // 0x9510  121  hw_suspend
  (**(code **)(*param_1 + 0x10))();
  param_1[1] = 1;
  return;
}



void hw_revive(int *param_1)

{
                    // 0x9530  119  hw_revive
  (**(code **)(*param_1 + 0x14))();
  param_1[1] = 0;
  return;
}



void FUN_00409550(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_0044c1b8) {
    do {
      if (((int *)(&DAT_0044c138)[iVar1])[1] == 0) {
        (**(code **)(*(int *)(&DAT_0044c138)[iVar1] + 0x18))();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0044c1b8);
  }
  return;
}



undefined * FUN_00409580(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  
  iVar4 = 0;
  uVar6 = 0;
  do {
    if ((DAT_0044c1c0 & 1 << ((byte)iVar4 & 0x1f)) != 0) {
      pbVar5 = (byte *)*param_1;
      pbVar2 = *(byte **)((int)&DAT_0044c1cc + uVar6);
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004095d4:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_004095d9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004095d4;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_004095d9:
      if (iVar3 == 0) {
        return &DAT_0044c1c8 + iVar4 * 0x50;
      }
    }
    uVar6 = uVar6 + 0x50;
    iVar4 = iVar4 + 1;
    if (0x9af < uVar6) {
      return (undefined *)0x0;
    }
  } while( true );
}



undefined * FUN_00409610(void)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = 0;
  uVar1 = 0;
  while (((DAT_0044c1c0 & 1 << ((byte)iVar2 & 0x1f)) == 0 ||
         (*(int *)((int)&DAT_0044c210 + uVar1) != unaff_ESI))) {
    uVar1 = uVar1 + 0x50;
    iVar2 = iVar2 + 1;
    if (0x9af < uVar1) {
      return (undefined *)0x0;
    }
  }
  return &DAT_0044c1c8 + iVar2 * 0x50;
}



dl_lib_t * FUN_00409650(void)

{
  uint uVar1;
  dl_lib_t *this;
  dl_lib_t *unaff_EDI;
  
  uVar1 = prism::v_bit_scan_forward_impl(~DAT_0044c1c0);
  if ((int)uVar1 < 0x1f) {
    DAT_0044c1c0 = DAT_0044c1c0 | 1 << ((byte)uVar1 & 0x1f);
    if ((dl_lib_t *)(&DAT_0044c1c8 + uVar1 * 0x50) != (dl_lib_t *)0x0) {
      this = (dl_lib_t *)prism::dl_lib_t::dl_lib_t((dl_lib_t *)(&DAT_0044c1c8 + uVar1 * 0x50));
      if (this != (dl_lib_t *)0x0) {
        prism::dl_lib_t::operator=(this,unaff_EDI);
        return this;
      }
    }
  }
  prism::error("[sys] Too many libraries in the system - can not add \'%s\'",
               *(undefined4 *)(unaff_EDI + 4));
                    // WARNING: Subroutine does not return
  exit(1);
}



int dll_register(string *param_1)

{
  bool bVar1;
  int iVar2;
  dl_lib_t local_50 [4];
  undefined1 local_4c [76];
  
                    // 0x96c0  41  dll_register
  prism::dl_lib_t::dl_lib_t(local_50,param_1);
  iVar2 = FUN_00409580(local_4c);
  if (iVar2 != 0) {
    prism::dl_lib_t::~dl_lib_t(local_50);
    return iVar2;
  }
  bVar1 = prism::dl_lib_t::register_only(local_50);
  if (bVar1) {
    iVar2 = FUN_00409650();
    prism::dl_lib_t::~dl_lib_t(local_50);
    return iVar2;
  }
  prism::dl_lib_t::~dl_lib_t(local_50);
  return 0;
}



undefined4 dll_register_and_execute(string *param_1,uint param_2,void *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  dl_lib_t local_50 [4];
  undefined4 local_4c [19];
  
                    // 0x9730  42  dll_register_and_execute
  prism::dl_lib_t::dl_lib_t(local_50,param_1);
  iVar2 = FUN_00409580(local_4c);
  if (iVar2 == 0) {
    bVar1 = prism::dl_lib_t::register_and_execute(local_50,param_2,param_3);
    if (bVar1) {
      uVar3 = FUN_00409650();
      prism::dl_lib_t::~dl_lib_t(local_50);
      return uVar3;
    }
  }
  else {
    prism::error("[sys] Tried to register and execute library that is already registered - \'%s\'",
                 local_4c[0]);
  }
  prism::dl_lib_t::~dl_lib_t(local_50);
  return 0;
}



HINSTANCE__ * dll_handle(int param_1)

{
  HINSTANCE__ *pHVar1;
  
                    // 0x97b0  37  dll_handle
  if (param_1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004097b8. Too many branches
                    // WARNING: Treating indirect jump as call
    pHVar1 = prism::dl_lib_t::get_main_handle();
    return pHVar1;
  }
  return *(HINSTANCE__ **)(param_1 + 0x48);
}



void dll_lookup_data(dl_lib_t *param_1,string *param_2)

{
                    // 0x97d0  39  dll_lookup_data
  prism::dl_lib_t::lookup_data(param_1,param_2);
  return;
}



void dll_lookup_code(dl_lib_t *param_1,string *param_2)

{
                    // 0x97e0  38  dll_lookup_code
  prism::dl_lib_t::lookup_code(param_1,param_2);
  return;
}



void FUN_00409830(void)

{
  dl_lib_t *this;
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)PTR_DAT_00449f54;
  if (PTR_DAT_00449f54 != PTR_DAT_00449f54 + DAT_00449f58 * 4) {
    do {
      this = (dl_lib_t *)*puVar2;
      if ((*(int *)(this + 0x48) != 0) && (bVar1 = prism::dl_lib_t::unregister(this), bVar1)) {
        DAT_0044c1c0 = DAT_0044c1c0 & ~(1 << ((byte)((int)(this + -0x44c1c8) / 0x50) & 0x1f));
        prism::dl_lib_t::~dl_lib_t(this);
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)(PTR_DAT_00449f54 + DAT_00449f58 * 4));
  }
  DAT_00449f58 = 0;
  return;
}



void dll_ready_to_unload(int param_1)

{
  char cVar1;
  int iVar2;
  
                    // 0x98c0  40  dll_ready_to_unload
  if (param_1 != 0) {
    iVar2 = FUN_00409610();
    if (iVar2 == 0) {
                    // WARNING: Could not recover jumptable at 0x004098dd. Too many branches
                    // WARNING: Treating indirect jump as call
      prism::error("[sys] There is no library with supplied handle.");
      return;
    }
    cVar1 = FUN_0040f150(DAT_00449f58 + 1);
    if (cVar1 != '\0') {
      *(int *)(PTR_DAT_00449f54 + DAT_00449f58 * 4 + -4) = iVar2;
    }
  }
  return;
}



undefined4 * cmd_get(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
                    // 0x9910  26  cmd_get
  pbVar1 = (byte *)*param_1;
  bVar3 = *pbVar1;
  iVar8 = 0;
  puVar2 = DAT_0044cb78;
  if (bVar3 != 0) {
    pbVar4 = pbVar1;
    do {
      uVar7 = (uint)bVar3;
      bVar3 = pbVar4[1];
      iVar8 = iVar8 * 0x1f + uVar7;
      pbVar4 = pbVar4 + 1;
    } while (bVar3 != 0);
  }
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar2[2] == iVar8) {
      pbVar4 = (byte *)*puVar2;
      pbVar5 = pbVar1;
      do {
        bVar3 = *pbVar5;
        bVar9 = bVar3 < *pbVar4;
        if (bVar3 != *pbVar4) {
LAB_00409974:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00409979;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar5[1];
        bVar9 = bVar3 < pbVar4[1];
        if (bVar3 != pbVar4[1]) goto LAB_00409974;
        pbVar5 = pbVar5 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar3 != 0);
      iVar6 = 0;
LAB_00409979:
      if (iVar6 == 0) {
        return puVar2;
      }
    }
    puVar2 = (undefined4 *)puVar2[3];
  } while( true );
}



undefined4 cmd_get_list(void)

{
                    // 0x99a0  27  cmd_get_list
  return DAT_0044cb78;
}



// cmd_register_command

void __cdecl cmd_register_command(undefined4 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
                    // 0x99b0  3  _cmd_register_command
  iVar2 = cmd_get(param_1);
  if (iVar2 == 0) {
    pbVar3 = (byte *)*param_1;
    iVar2 = 0;
    if (*pbVar3 != 0) {
      iVar2 = 0;
      pbVar4 = pbVar3;
      do {
        pbVar1 = pbVar4 + 1;
        iVar2 = iVar2 * 0x1f + (uint)*pbVar3;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      } while (*pbVar1 != 0);
    }
    param_1[2] = iVar2;
    param_1[3] = DAT_0044cb78;
    param_1[4] = param_2;
    DAT_0044cb78 = param_1;
  }
  return;
}



void cmd_unregister_command(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  bool bVar9;
  
                    // 0x9a00  30  cmd_unregister_command
  pbVar1 = (byte *)*param_1;
  bVar3 = *pbVar1;
  iVar6 = 0;
  if (bVar3 != 0) {
    pbVar5 = pbVar1;
    do {
      iVar6 = iVar6 * 0x1f + (uint)bVar3;
      bVar3 = pbVar5[1];
      pbVar5 = pbVar5 + 1;
    } while (bVar3 != 0);
  }
  piVar7 = &DAT_0044cb78;
  if (DAT_0044cb78 == 0) {
    return;
  }
  do {
    puVar2 = (undefined4 *)*piVar7;
    if (puVar2[2] == iVar6) {
      pbVar5 = (byte *)*puVar2;
      pbVar8 = pbVar1;
      do {
        bVar3 = *pbVar5;
        bVar9 = bVar3 < *pbVar8;
        if (bVar3 != *pbVar8) {
LAB_00409a64:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00409a69;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar5[1];
        bVar9 = bVar3 < pbVar8[1];
        if (bVar3 != pbVar8[1]) goto LAB_00409a64;
        pbVar5 = pbVar5 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar3 != 0);
      iVar4 = 0;
LAB_00409a69:
      if (iVar4 == 0) {
        *piVar7 = *(int *)(*piVar7 + 0xc);
        return;
      }
    }
    piVar7 = puVar2 + 3;
    if (puVar2[3] == 0) {
      return;
    }
  } while( true );
}



undefined4 cmd_register_queue(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_0044cb7c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] == param_2) {
      prism::error("Message Queue id: %u already used!",param_2);
      return 0;
    }
  }
  if (param_1[1] == -1) {
    param_1[1] = param_2;
    *param_1 = DAT_0044cb7c;
    DAT_0044cb7c = param_1;
    param_1[9] = 0xffffffff;
    return 1;
  }
  prism::error("Message Queue %u already registered!",param_2);
  return 0;
}



void cmd_unregister_queue(cmd_queue_t *param_1)

{
                    // 0x9af0  31  cmd_unregister_queue
  if (DAT_0044cb7c != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    prism::cmd_queue_t::reset(param_1);
    if (param_1 == (cmd_queue_t *)DAT_0044cb7c) {
      DAT_0044cb7c = *(int **)param_1;
      return;
    }
    if ((cmd_queue_t *)*DAT_0044cb7c != (cmd_queue_t *)0x0) {
      while ((cmd_queue_t *)*DAT_0044cb7c != param_1) {
        if (*DAT_0044cb7c == 0) {
          return;
        }
      }
      *DAT_0044cb7c = *(int *)param_1;
    }
  }
  return;
}



mstring_t * __thiscall FUN_00409b40(mstring_t *param_1,string *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)NUL_CHAR_exref;
  *(undefined ***)param_1 = &PTR_FUN_0041457c;
  pcVar3 = *(char **)param_2;
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  *(char **)(param_1 + 8) = pcVar3 + (1 - (int)pcVar1);
  puVar4 = (undefined1 *)(**(code **)p3core_system_new_vector_exref)(pcVar3 + (1 - (int)pcVar1));
  *(undefined1 **)(param_1 + 4) = puVar4;
  *puVar4 = 0;
  prism::mstring_t::copy(param_1,param_2,0,0,0xffffffff);
  return param_1;
}



undefined4 __thiscall FUN_00409bb0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1[2];
  if (param_2 <= uVar3) {
    if (param_2 < uVar3) {
      iVar2 = uVar3 * 0xc;
      do {
        uVar3 = uVar3 - 1;
        iVar2 = iVar2 + -0xc;
        if ((uint)param_1[2] <= uVar3) {
          prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                              "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h"
                              ,0x539,"unknown fn");
        }
        (*(code *)**(undefined4 **)(param_1[1] + iVar2))(0);
      } while (param_2 < uVar3);
    }
    param_1[2] = param_2;
    return 1;
  }
  uVar3 = (**(code **)(*param_1 + 8))();
  if (uVar3 < param_2) {
    (**(code **)(*param_1 + 0xc))(param_2);
    uVar3 = (**(code **)(*param_1 + 8))();
    if (uVar3 < param_2) {
      return 0;
    }
  }
  uVar3 = param_1[2];
  param_1[2] = param_2;
  if (uVar3 < param_2) {
    iVar2 = uVar3 * 0xc;
    do {
      if ((uint)param_1[2] <= uVar3) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      puVar1 = (undefined4 *)(param_1[1] + iVar2);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = *(undefined4 *)NUL_CHAR_exref;
        *puVar1 = &PTR_FUN_0041457c;
        puVar1[2] = 0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < param_2);
  }
  return 1;
}



void __fastcall FUN_00409df0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + -0xc + *(int *)(param_1 + 8) * 0xc);
  if (puVar1 != (undefined4 *)(*(int *)(param_1 + 4) + -0xc)) {
    do {
      (**(code **)*puVar1)(0);
      puVar1 = puVar1 + -3;
    } while (puVar1 != (undefined4 *)(*(int *)(param_1 + 4) + -0xc));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



int __thiscall FUN_00409e30(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_00409bb0(*(int *)(param_1 + 8) + 1);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4) + -0xc + *(int *)(param_1 + 8) * 0xc;
  if (*(int *)(iVar1 + 4) != *(int *)NUL_CHAR_exref) {
    (**(code **)p3core_system_delete_vector_exref)(*(int *)(iVar1 + 4));
  }
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)NUL_CHAR_exref;
  *(undefined4 *)(param_2 + 8) = 0;
  return *(int *)(param_1 + 4) + -0xc + *(int *)(param_1 + 8) * 0xc;
}



undefined4 * __thiscall FUN_00409eb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00414704;
  FUN_00409df0();
  (**(code **)p3core_system_delete_vector_exref)(param_1[1]);
  param_1[1] = 0;
  *param_1 = &PTR_LAB_004146f4;
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



undefined4 FUN_00409f00(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *local_a2c;
  undefined **local_a28;
  undefined1 *local_a24;
  char *local_a20;
  int local_a1c;
  int local_a18;
  undefined **local_a14;
  int local_a10;
  int local_a0c;
  undefined4 local_a08;
  arg_t local_a04 [2047];
  undefined1 local_205;
  char *local_204 [128];
  uint local_4;
  
  pcVar1 = (char *)*param_1;
  local_a2c = pcVar1;
  do {
    cVar2 = *local_a2c;
    local_a2c = local_a2c + 1;
  } while (cVar2 != '\0');
  local_a2c = local_a2c + -(int)(pcVar1 + 1);
  if (local_a2c == (char *)0x0) {
    return 0xfffffffd;
  }
  if (param_2 == -1) {
    prism::message(pcVar1);
  }
  local_4 = 0;
  local_204[0] = (char *)0x0;
  prism::arg_t::do_separate(local_a04,(char *)*param_1,' ',-1,true);
  local_205 = 0;
  local_a10 = 0;
  local_a0c = 0;
  local_a14 = &PTR_FUN_00414704;
  local_a08 = 0;
  if (local_204[0] == (char *)0x0) {
    local_a2c = *(char **)NUL_CHAR_exref;
  }
  else {
    local_a2c = local_204[0];
  }
  local_a1c = cmd_get(&local_a2c);
  uVar4 = 0;
  local_a18 = param_2;
  if (local_4 != 0) {
    do {
      local_a2c = local_204[uVar4];
      if (local_a2c == (char *)0x0) {
        local_a2c = *(char **)NUL_CHAR_exref;
      }
      local_a24 = *(undefined1 **)NUL_CHAR_exref;
      local_a28 = &PTR_FUN_0041457c;
      local_a20 = local_a2c;
      do {
        cVar2 = *local_a20;
        local_a20 = local_a20 + 1;
      } while (cVar2 != '\0');
      local_a20 = local_a20 + (1 - (int)(local_a2c + 1));
      local_a24 = (undefined1 *)(**(code **)p3core_system_new_vector_exref)(local_a20);
      *local_a24 = 0;
      prism::mstring_t::copy((mstring_t *)&local_a28,(string *)&local_a2c,0,0,0xffffffff);
      local_a2c = (char *)0x0;
      FUN_00409e30(&local_a28);
      local_a28 = &PTR_FUN_0041457c;
      if (local_a24 != *(undefined1 **)NUL_CHAR_exref) {
        (**(code **)p3core_system_delete_vector_exref)(local_a24);
      }
      uVar4 = uVar4 + 1;
      local_a28 = &PTR_LAB_00413f00;
      local_a24 = (undefined1 *)0x0;
    } while (uVar4 < local_4);
  }
  if (local_a1c == 0) {
    cVar2 = FUN_0040bb40(*param_1);
    if (cVar2 == '\0') {
      prism::error("[cmd] \'%s\' - unknown command",*param_1);
      local_a14 = &PTR_FUN_00414704;
      FUN_00409df0();
      (**(code **)p3core_system_delete_vector_exref)(local_a10);
      return 0xfffffffd;
    }
    local_a14 = &PTR_FUN_00414704;
    FUN_00409df0();
    (**(code **)p3core_system_delete_vector_exref)(local_a10);
    return 0xfffffffe;
  }
  uVar3 = (**(code **)(local_a1c + 4))(&local_a1c);
  puVar5 = (undefined4 *)(local_a10 + -0xc + local_a0c * 0xc);
  local_a14 = &PTR_FUN_00414704;
  if (puVar5 != (undefined4 *)(local_a10 + -0xc)) {
    do {
      (**(code **)*puVar5)(0);
      puVar5 = puVar5 + -3;
    } while (puVar5 != (undefined4 *)(local_a10 + -0xc));
  }
  local_a0c = 0;
  (**(code **)p3core_system_delete_vector_exref)(local_a10);
  return uVar3;
}



// cmd_execute

bool __cdecl cmd_execute(string *param_1,int param_2)

{
  cmd_queue_t *this;
  int iVar1;
  int local_a08;
  arg_t local_a04 [2047];
  undefined1 local_205;
  int local_204;
  int local_4;
  
                    // 0xa180  1  _cmd_execute
  this = (cmd_queue_t *)DAT_0044cb7c;
  if (param_2 == -1) {
    local_4 = 0;
    local_204 = 0;
    prism::arg_t::do_separate(local_a04,*(char **)param_1,' ',-1,true);
    local_205 = 0;
    if (local_4 == 0) {
      return true;
    }
    if (local_204 == 0) {
      local_a08 = *(int *)NUL_CHAR_exref;
    }
    else {
      local_a08 = local_204;
    }
    iVar1 = cmd_get(&local_a08);
    if ((iVar1 == 0) ||
       (param_2 = *(int *)(iVar1 + 0x10), this = (cmd_queue_t *)DAT_0044cb7c, param_2 == -1)) {
      iVar1 = FUN_00409f00(param_1,0xffffffff);
      return iVar1 != -3;
    }
  }
  while( true ) {
    if (this == (cmd_queue_t *)0x0) {
      prism::error("Unknown queue id: %u",param_2);
      return false;
    }
    if (*(int *)(this + 4) == param_2) break;
    this = *(cmd_queue_t **)this;
  }
  prism::cmd_queue_t::append(this,param_1);
  return true;
}



void cmd_process_queue(int param_1)

{
  cmd_queue_t *this;
  bool bVar1;
  string *psVar2;
  int iVar3;
  undefined4 uVar4;
  
  this = (cmd_queue_t *)DAT_0044cb7c;
  while( true ) {
    if (this == (cmd_queue_t *)0x0) {
      prism::error("Unknown command queue id: %u",param_1);
      return;
    }
    if (*(int *)(this + 4) == param_1) break;
    this = *(cmd_queue_t **)this;
  }
  bVar1 = prism::cmd_queue_t::is_empty(this);
  if (!bVar1) {
    while( true ) {
      uVar4 = *(undefined4 *)(this + 0x24);
      psVar2 = prism::cmd_queue_t::peek(this);
      iVar3 = FUN_00409f00(psVar2,uVar4);
      if (-1 < iVar3) break;
      prism::cmd_queue_t::pop(this);
      *(undefined4 *)(this + 0x24) = 0xffffffff;
      bVar1 = prism::cmd_queue_t::is_empty(this);
      if (bVar1) {
        return;
      }
    }
    *(int *)(this + 0x24) = iVar3;
  }
  return;
}



// cmd_execute_block

void __cdecl cmd_execute_block(char *param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *local_420;
  text_parser_t local_41c [28];
  char local_400 [1024];
  
                    // 0xa300  2  _cmd_execute_block
  prism::text_parser_t::text_parser_t(local_41c);
  if (param_2 == 0xffffffff) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar2 - (int)(param_1 + 1);
  }
  prism::text_parser_t::set_buffer(local_41c,param_1,param_2);
  uVar3 = prism::text_parser_t::read_line(local_41c,local_400,0x400);
  while (uVar3 != 0) {
    local_420 = local_400;
    cmd_execute(&local_420,0xffffffff);
    uVar3 = prism::text_parser_t::read_line(local_41c,local_400,0x400);
  }
  prism::text_parser_t::~text_parser_t(local_41c);
  return;
}



void FUN_0040a3a0(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  cvar_t *this;
  cvar_t *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 local_res0;
  uint local_44;
  char local_40 [64];
  
  local_44 = prism::cdl_param("-env",1);
  if (local_44 != 0xffffffff) {
    do {
      uVar6 = 1;
      uVar2 = prism::cdl_argc();
      if (1 < uVar2) {
        do {
          pcVar3 = prism::cdl_argv(uVar6);
          pcVar5 = local_40;
          do {
            cVar1 = *pcVar3;
            if ((cVar1 == '\0') || (cVar1 == '=')) break;
            *pcVar5 = cVar1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while (pcVar5 < &local_res0);
          if ((pcVar5 == &local_res0) || (*pcVar3 != '=')) {
            pcVar5 = prism::cdl_argv(uVar6);
            prism::error("invalid env: %s",pcVar5);
          }
          else {
            *pcVar5 = '\0';
            this = (cvar_t *)cvar_get(local_40);
            if (this == (cvar_t *)0x0) {
              this = (cvar_t *)(**(code **)p3core_system_new_exref)(0xd0);
              prism::cvar_t::reset(this);
              pcVar4 = (cvar_t *)prism::v_stpncpy_impl((char *)this,local_40,0x20);
              if (pcVar4 == this + 0x20) {
                this[0x1f] = (cvar_t)0x0;
              }
              cvar_register_variable(this,1);
            }
            pcVar5 = *(char **)(this + 0xb4);
            pcVar3 = prism::v_stpncpy_impl(pcVar5,pcVar3 + 1,4);
            if (pcVar3 == pcVar5 + 4) {
              pcVar5[3] = '\0';
            }
          }
          uVar6 = uVar6 + 1;
          uVar2 = prism::cdl_argc();
        } while (uVar6 < uVar2);
      }
      local_44 = prism::cdl_param("-env",local_44 + 1);
    } while (local_44 != 0xffffffff);
  }
  return;
}



void FUN_0040a4e0(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  cvar_t *this;
  cvar_t *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 local_res0;
  uint local_44;
  char local_40 [64];
  
  local_44 = prism::cdl_param("-lenv",1);
  if (local_44 != 0xffffffff) {
    do {
      uVar6 = 1;
      uVar2 = prism::cdl_argc();
      if (1 < uVar2) {
        do {
          pcVar3 = prism::cdl_argv(uVar6);
          pcVar5 = local_40;
          do {
            cVar1 = *pcVar3;
            if ((cVar1 == '\0') || (cVar1 == '=')) break;
            *pcVar5 = cVar1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while (pcVar5 < &local_res0);
          if ((pcVar5 == &local_res0) || (*pcVar3 != '=')) {
            pcVar5 = prism::cdl_argv(uVar6);
            prism::error("invalid env: %s",pcVar5);
          }
          else {
            *pcVar5 = '\0';
            this = (cvar_t *)cvar_get(local_40);
            if (this == (cvar_t *)0x0) {
              this = (cvar_t *)(**(code **)p3core_system_new_exref)(0xd0);
              prism::cvar_t::reset(this);
              pcVar4 = (cvar_t *)prism::v_stpncpy_impl((char *)this,local_40,0x20);
              if (pcVar4 == this + 0x20) {
                this[0x1f] = (cvar_t)0x0;
              }
              cvar_register_variable(this,1);
            }
            pcVar4 = (cvar_t *)prism::v_stpncpy_impl((char *)(this + 0x72),pcVar3 + 1,0x40);
            if (pcVar4 == this + 0xb2) {
              this[0xb1] = (cvar_t)0x0;
            }
          }
          uVar6 = uVar6 + 1;
          uVar2 = prism::cdl_argc();
        } while (uVar6 < uVar2);
      }
      local_44 = prism::cdl_param("-lenv",local_44 + 1);
    } while (local_44 != 0xffffffff);
  }
  return;
}



undefined1 FUN_0040a610(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_5;
  char *local_4;
  
  local_5 = 0;
  uVar1 = prism::cdl_param("-load",1);
  if (uVar1 != 0xffffffff) {
    uVar3 = 1;
    uVar1 = prism::cdl_argc();
    if (1 < uVar1) {
      do {
        local_4 = prism::cdl_argv(uVar3);
        if (local_4 == (char *)0x0) {
          local_4 = *(char **)NUL_CHAR_exref;
        }
        dll_register(&local_4);
        local_4 = (char *)0x0;
        uVar3 = uVar3 + 1;
        uVar1 = prism::cdl_argc();
      } while (uVar3 < uVar1);
    }
  }
  uVar1 = prism::cdl_param("-exec",1);
  if (uVar1 != 0xffffffff) {
    uVar1 = prism::cdl_argc();
    if (uVar1 == 2) {
      local_4 = prism::cdl_argv(1);
      if (local_4 == (char *)0x0) {
        local_4 = *(char **)NUL_CHAR_exref;
      }
      iVar2 = dll_register_and_execute(&local_4,0,0);
      if (iVar2 != 0) {
        local_5 = 1;
      }
    }
    else {
      prism::error("can exec only one DLL!");
    }
  }
  uVar1 = prism::cdl_param("-traceout",1);
  if (uVar1 != 0xffffffff) {
    DAT_0044cb80 = 1;
  }
  return local_5;
}



undefined4 FUN_0040a710(void)

{
  char cVar1;
  uint uVar2;
  char *_Str;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  void *unaff_EDI;
  char **ppcVar6;
  char *local_4;
  
  uVar2 = prism::cdl_param("-log",1);
  if (uVar2 == 0xffffffff) {
    ppcVar6 = *(char ***)EMPTY_exref;
  }
  else {
    uVar2 = prism::cdl_argc();
    if (uVar2 == 2) {
      local_4 = prism::cdl_argv(1);
      if (local_4 == (char *)0x0) {
        local_4 = *(char **)NUL_CHAR_exref;
        ppcVar6 = &local_4;
      }
      else {
        ppcVar6 = &local_4;
      }
    }
    else {
      uVar2 = prism::cdl_argc();
      if (2 < uVar2) {
        local_4 = prism::cdl_argv(1);
        if (local_4 == (char *)0x0) {
          local_4 = *(char **)NUL_CHAR_exref;
        }
        _Str = prism::cdl_argv(2);
        if (_Str == (char *)0x0) {
          _Str = *(char **)NUL_CHAR_exref;
        }
        lVar3 = strtol(_Str,(char **)0x0,0);
        FUN_004093f0(&local_4,lVar3);
        goto LAB_0040a7e6;
      }
      ppcVar6 = &local_4;
      local_4 = "prism3d.log";
    }
  }
  FUN_004093f0(ppcVar6,0);
LAB_0040a7e6:
  FUN_00407db0();
  FUN_0040a3a0();
  prism::p3shared_init(unaff_EDI);
  prism::gfx_shared_init(unaff_EDI);
  prism::snd_shared_init(unaff_EDI);
  prism::inp_shared_init(unaff_EDI);
  FUN_00407680();
  prism::cpu_display_info();
  FUN_00407a10();
  FUN_004104e0();
  FUN_0040a4e0();
  iVar4 = (**(code **)p3core_system_new_exref)(0x3e0);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004086a0();
  }
  process_add(uVar5,0);
  prism::p3shared_startup();
  FUN_00404a70();
  FUN_00406310();
  FUN_004010a0();
  cVar1 = FUN_0040a610();
  if (cVar1 == '\0') {
    process_terminate_all();
  }
  FUN_004075c0();
  FUN_004010e0();
  FUN_004064a0();
  gfx_line_plain();
  FUN_00407dd0();
  prism::snd_shared_shutdown();
  prism::p3shared_shutdown();
  FUN_00407690();
  FUN_0040bbe0();
  FUN_00409440();
  return 0;
}



undefined4 FUN_0040a8b0(int param_1,char **param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  char local_200 [256];
  CHAR local_100 [256];
  
  GetCurrentDirectoryA(0x100,local_100);
  prism::dumper_init();
  prism::dumper_set_file_name("prism3d.crash");
  prism::cdl_init(param_1,param_2);
  pcVar1 = prism::cdl_argv(0);
  prism::v_stpncpy_impl(local_200,pcVar1,0x100);
  pcVar1 = strrchr(local_200,0x5c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  SetCurrentDirectoryA(local_200);
  dll_handle(0);
  uVar2 = prism::cdl_param("-nocpu",1);
  prism::p3core_init(mem_sys_alloc,mem_sys_alloc,mem_sys_free,mem_sys_free,uVar2 == 0xffffffff);
  uVar3 = FUN_0040a710();
  prism::p3core_shutdown();
  SetCurrentDirectoryA(local_100);
  WSACleanup();
  prism::dumper_shutdown();
  return uVar3;
}



void FUN_0040a9a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)__p___argv();
  puVar2 = (undefined4 *)__p___argc();
  FUN_0040a8b0(*puVar2,*puVar1);
  return;
}



void FUN_0040a9c0(unit_bank_t *param_1)

{
  prism::unit_bank_t::register_class(param_1,(unit_descriptor_t *)&PTR_PTR_00449ffc);
  return;
}



unit_t * __thiscall FUN_0040aa20(unit_t *param_1,byte param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_00414938;
  *(undefined ***)(param_1 + 0x5c) = &PTR_FUN_0041457c;
  if (*(int *)(param_1 + 0x60) != *(int *)NUL_CHAR_exref) {
    (**(code **)p3core_system_delete_vector_exref)(*(int *)(param_1 + 0x60));
  }
  *(undefined ***)(param_1 + 0x5c) = &PTR_LAB_00413f00;
  *(undefined4 *)(param_1 + 0x60) = 0;
  prism::unit_t::~unit_t(param_1);
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void __fastcall FUN_0040aa80(unit_base_t *param_1)

{
  FUN_00401e30(param_1);
  prism::unit_base_t::_destroy_attributes(param_1,(unit_descriptor_t *)&PTR_PTR_00449ffc);
                    // WARNING: Could not recover jumptable at 0x0040aa9c. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::unit_t::destroy((unit_t *)param_1);
  return;
}



unit_t * __thiscall FUN_0040aaf0(unit_t *param_1,unit_system_t *param_2)

{
  prism::unit_t::unit_t(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_00414938;
  *(undefined4 *)(param_1 + 0x20) = 0x80000;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x47c35000;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)NUL_CHAR_exref;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined ***)(param_1 + 0x5c) = &PTR_FUN_0041457c;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return param_1;
}



void __thiscall FUN_0040ab70(int param_1,string *param_2)

{
  prism::mstring_t::copy((mstring_t *)(param_1 + 0x5c),param_2,0,0,0xffffffff);
  return;
}



unit_t * __fastcall FUN_0040abb0(unit_t *param_1)

{
  bool bVar1;
  unit_system_t *puVar2;
  int iVar3;
  unit_t *puVar4;
  
  puVar2 = prism::unit_system_t::get_system((byte)param_1[6] & 7);
  iVar3 = (**(code **)p3core_system_new_exref)(0x70);
  if (iVar3 != 0) {
    puVar4 = (unit_t *)FUN_0040aaf0(puVar2);
    if (puVar4 != (unit_t *)0x0) {
      bVar1 = prism::unit_t::_clone_to(param_1,puVar4);
      if (bVar1) {
        bVar1 = prism::unit_base_t::_clone_attributes_to
                          ((unit_base_t *)param_1,(unit_descriptor_t *)&PTR_PTR_00449ffc,
                           (unit_base_t *)puVar4);
        if (bVar1) {
          return puVar4;
        }
      }
      (**(code **)(*(int *)puVar4 + 4))();
    }
  }
  return (unit_t *)0x0;
}



void __fastcall FUN_0040ac20(undefined2 *param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffc;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = 0xffff;
  param_1[1] = 0xffff;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}



void __fastcall FUN_0040ac60(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*(int *)*puVar2 + 0x2c))(puVar2);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



undefined4 __thiscall FUN_0040ac80(int param_1,undefined2 param_2)

{
  if ((*(uint *)(param_1 + 0x10) & 2) == 0) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  *(undefined2 *)(param_1 + 2) = param_2;
  return 0;
}



undefined4 __thiscall FUN_0040acb0(short *param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = FUN_00402690(param_1,param_2);
  *param_1 = sVar1;
  if (sVar1 == -1) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  return 0;
}



void __thiscall FUN_0040ace0(int param_1,int param_2)

{
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  return;
}



uint __fastcall FUN_0040acf0(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return 0xffffffff;
  }
  return (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x44) + 8) + 0x80);
}



void __fastcall FUN_0040ad10(short *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  FUN_00402880(param_1);
  if (*param_1 != -1) {
    gfx_line_plain(*param_1);
    *param_1 = -1;
  }
  puVar2 = *(undefined4 **)(param_1 + 2);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*(int *)*puVar2 + 0x2c))(puVar2);
    }
    param_1[2] = 0;
    param_1[3] = 0;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffc;
  return;
}



void __thiscall FUN_0040ad60(undefined2 *param_1,void *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  vptrlist_t *this;
  
  cVar1 = (**(code **)(*(int *)**(undefined4 **)((int)param_2 + 0x90) + 0x30))();
  if (cVar1 == '\0') {
    this = (vptrlist_t *)(param_1 + 0xc);
    if (param_3 == '\0') {
      this = (vptrlist_t *)(param_1 + 0x16);
    }
    prism::vptrlist_t::append(this,param_2);
    return;
  }
  iVar2 = gfx_sprite(*(undefined2 *)((int)param_2 + 0x94));
  if (iVar2 == 0) {
    FUN_00402570();
    return;
  }
  *(undefined2 *)((int)param_2 + 0x94) = *param_1;
  prism::vptrlist_t::append((vptrlist_t *)(iVar2 + 0x40),param_2);
  return;
}



int __thiscall
FUN_0040add0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined2 *param_4,
            undefined4 *param_5)

{
  vptrlist_node_t *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_10;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    return -1;
  }
  pvVar1 = *(vptrlist_node_t **)(param_1 + 0x44);
  puVar2 = *(undefined4 **)(pvVar1 + 8);
  local_10 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar6 = puVar2;
    puVar7 = param_2;
    do {
      param_2 = (undefined4 *)(uint)*(ushort *)((int)puVar6 + 0x82);
      puVar4 = (uint *)&param_3;
      if ((undefined4 *)(uint)*(ushort *)((int)puVar6 + 0x82) <= param_3) {
        puVar4 = (uint *)&param_2;
      }
      uVar3 = *puVar4;
      local_10 = local_10 + uVar3;
      puVar8 = puVar6;
      puVar9 = puVar7;
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      puVar7 = (undefined4 *)((int)puVar7 + uVar3);
      puVar8 = (undefined4 *)puVar6[0x22];
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = *(undefined2 *)(puVar6 + 0x25);
      }
      puVar6 = puVar8;
    } while (puVar8 != (undefined4 *)0x0);
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = puVar2[0x24];
      *(int *)(puVar2[0x24] + 8) = *(int *)(puVar2[0x24] + 8) + 1;
    }
  }
  prism::vptrlist_t::remove_pos((vptrlist_t *)(param_1 + 0x40),pvVar1);
  FUN_00402570(puVar2);
  return local_10;
}



void FUN_0040aec0(undefined4 param_1,undefined4 param_2)

{
  FUN_0040add0(param_1,param_2,0,0);
  return;
}



uint FUN_0040aee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 int param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  iVar1 = FUN_00402ad0(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = (uint)*(ushort *)(iVar1 + 0x80);
    *(int *)(iVar1 + 0x90) = param_5;
    *(undefined2 *)(iVar1 + 0x94) = param_4;
    *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + 1;
    FUN_0040ad60(iVar1,param_3);
  }
  return uVar2;
}



uint __thiscall FUN_0040af40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = *(undefined2 *)(param_1 + 2);
  uVar4 = 0xffffffff;
  iVar3 = FUN_00402ad0(param_2,param_3);
  if (iVar3 != 0) {
    uVar4 = (uint)*(ushort *)(iVar3 + 0x80);
    *(undefined2 *)(iVar3 + 0x94) = uVar1;
    *(int *)(iVar3 + 0x90) = iVar2;
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    FUN_0040ad60(iVar3,param_4);
  }
  return uVar4;
}



undefined4 __thiscall
FUN_0040afa0(undefined4 param_1,undefined4 *param_2,char *param_3,u_short param_4)

{
  u_short uVar1;
  u_long uVar2;
  ulong uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined2 *)(param_2 + 3) = 2;
  uVar1 = htons(param_4);
  *(u_short *)((int)param_2 + 0xe) = uVar1;
  iVar4 = 4;
  bVar7 = true;
  pcVar5 = param_3;
  pcVar6 = "any";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    uVar2 = htonl(0);
    *param_2 = param_1;
    param_2[4] = uVar2;
    return 0;
  }
  iVar4 = 5;
  bVar7 = true;
  pcVar5 = param_3;
  pcVar6 = "loop";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    uVar2 = htonl(0x7f000001);
    *param_2 = param_1;
    param_2[4] = uVar2;
    return 0;
  }
  iVar4 = 6;
  bVar7 = true;
  pcVar5 = param_3;
  pcVar6 = "bcast";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    uVar2 = htonl(0xffffffff);
    *param_2 = param_1;
    param_2[4] = uVar2;
    return 0;
  }
  uVar3 = inet_addr(param_3);
  *param_2 = param_1;
  param_2[4] = uVar3;
  return 0;
}



undefined * FUN_0040b060(int param_1)

{
  u_short uVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar1 = ntohs(*(u_short *)(param_1 + 0xe));
  uVar3 = (uint)uVar1;
  pcVar2 = inet_ntoa((in_addr)((_union_1226 *)(param_1 + 0x10))->S_un_b);
  prism::v_snprintf(&DAT_0044cbd8,0x20,"%s:%d",pcVar2,uVar3);
  return &DAT_0044cbd8;
}



undefined4 __fastcall FUN_0040b0a0(int param_1)

{
  SOCKET s;
  int iVar1;
  char *pcVar2;
  int local_10 [2];
  char local_8 [8];
  
  local_10[1] = 1;
  local_8[0] = '\x01';
  local_8[1] = '\0';
  local_8[2] = '\0';
  local_8[3] = '\0';
  s = socket(2,2,0x11);
  *(SOCKET *)(param_1 + 0x2c) = s;
  if (s == 0xffffffff) {
    iVar1 = WSAGetLastError();
    pcVar2 = prism::v_strerror(iVar1);
    prism::error("[udp] network error (%s)",pcVar2);
    return 0xffffffff;
  }
  ioctlsocket(s,-0x7ffb9982,(u_long *)(local_10 + 1));
  local_10[0] = 4;
  getsockopt(*(SOCKET *)(param_1 + 0x2c),0xffff,0x1001,local_8 + 4,local_10);
  local_10[0] = 4;
  setsockopt(*(SOCKET *)(param_1 + 0x2c),0xffff,0x20,local_8,4);
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  return 0;
}



undefined4 __fastcall FUN_0040b150(int param_1)

{
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    closesocket(*(SOCKET *)(param_1 + 0x2c));
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffb;
  return 0;
}



undefined4 __thiscall FUN_0040b170(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 1) & 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*param_1 + 0x24))(param_2);
  prism::message("[udp] socket bound to (%s)",uVar1);
  iVar2 = bind(param_1[0xb],(sockaddr *)(param_2 + 0xc),0x10);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  param_1[1] = param_1[1] | 2;
  return 0;
}



int __thiscall FUN_0040b230(int *param_1,int *param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  u_long local_8 [2];
  
  local_8[1] = 0x10;
  if (((param_1[1] & 4U) != 0) && ((param_1[1] & 2U) != 0)) {
    iVar1 = ioctlsocket(param_1[0xb],0x4004667f,local_8);
    if (iVar1 == -1) {
      iVar1 = WSAGetLastError();
      pcVar2 = prism::v_strerror(iVar1);
      prism::error("[udp] network error (FIONREAD): %s",pcVar2);
      param_1[1] = param_1[1] & 0xfffffffb;
      return -1;
    }
    if (local_8[0] != 0) {
      iVar1 = (**(code **)(*param_1 + 0x28))();
      *param_2 = iVar1;
      iVar3 = recvfrom(param_1[0xb],param_3,param_4,0,(sockaddr *)(iVar1 + 0xc),(int *)(local_8 + 1)
                      );
      if (iVar3 < 0) {
        iVar3 = WSAGetLastError();
        pcVar2 = prism::v_strerror(iVar3);
        uVar4 = (**(code **)(*param_1 + 0x24))(iVar1,pcVar2);
        prism::error("[udp] i/o error (%s - %s)",uVar4);
        param_1[1] = param_1[1] & 0xfffffffb;
        iVar3 = -1;
      }
      return iVar3;
    }
  }
  return 0;
}



void __fastcall FUN_0040b320(int param_1)

{
  vdatalist_node_t *pvVar1;
  
  pvVar1 = prism::vdatalist_t::append((vdatalist_t *)&DAT_0044cbf8);
  *(vdatalist_node_t **)(pvVar1 + 0xc) = pvVar1;
  *(int *)(pvVar1 + 8) = param_1;
  *(undefined4 *)(pvVar1 + 0x10) = 1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}



undefined4 __thiscall FUN_0040b3a0(undefined4 param_1,byte param_2)

{
  FUN_0040b900();
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



undefined * FUN_0040b3c0(void)

{
  int iVar1;
  
  iVar1 = WSAGetLastError();
  prism::v_snprintf(&DAT_0044cc18,0x200,"WSAError %d",iVar1);
  return &DAT_0044cc18;
}



undefined * FUN_0040b3f0(int param_1)

{
  u_short uVar1;
  
  uVar1 = ntohs(*(u_short *)(param_1 + 0x18));
  prism::v_snprintf(&DAT_0044ce38,0x20,"%.4x:%.2x%.2x%.2x%.2x%.2x%.2x:%d",
                    *(undefined4 *)(param_1 + 0xe),(int)*(char *)(param_1 + 0x12),
                    (int)*(char *)(param_1 + 0x13),(int)*(char *)(param_1 + 0x14),
                    (int)*(char *)(param_1 + 0x15),(int)*(char *)(param_1 + 0x16),
                    (int)*(char *)(param_1 + 0x17),(uint)uVar1);
  return &DAT_0044ce38;
}



undefined4 __fastcall FUN_0040b450(int param_1)

{
  SOCKET s;
  int iVar1;
  u_long local_8;
  char local_4 [4];
  
  local_8 = 1;
  local_4[0] = '\x01';
  local_4[1] = '\0';
  local_4[2] = '\0';
  local_4[3] = '\0';
  s = socket(6,2,1000);
  *(SOCKET *)(param_1 + 0x2c) = s;
  if (s == 0xffffffff) {
    iVar1 = WSAGetLastError();
    prism::v_snprintf(&DAT_0044cc18,0x200,"WSAError %d",iVar1);
    prism::error("[ipx] network error (%s)",&DAT_0044cc18);
    return 0xffffffff;
  }
  ioctlsocket(s,-0x7ffb9982,&local_8);
  setsockopt(*(SOCKET *)(param_1 + 0x2c),0xffff,0x20,local_4,4);
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  return 0;
}



undefined4 __thiscall FUN_0040b510(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 1) & 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*param_1 + 0x24))(param_2);
  prism::message("[ipx] socket bound to (%s)",uVar1);
  iVar2 = bind(param_1[0xb],(sockaddr *)(param_2 + 0xc),0xe);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  param_1[1] = param_1[1] | 2;
  return 0;
}



int __thiscall FUN_0040b5a0(int *param_1,int *param_2,char *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  u_long local_8 [2];
  
  local_8[1] = 0x10;
  if (((param_1[1] & 4U) != 0) && ((param_1[1] & 2U) != 0)) {
    iVar1 = ioctlsocket(param_1[0xb],0x4004667f,local_8);
    if (iVar1 == -1) {
      iVar1 = WSAGetLastError();
      prism::v_snprintf(&DAT_0044cc18,0x200,"WSAError %d",iVar1);
      prism::error("[ipx] network error (FIONREAD): %s",&DAT_0044cc18);
      return -1;
    }
    if (local_8[0] != 0) {
      iVar1 = (**(code **)(*param_1 + 0x28))();
      *param_2 = iVar1;
      iVar1 = recvfrom(param_1[0xb],param_3,param_4,0,(sockaddr *)(iVar1 + 0xc),(int *)(local_8 + 1)
                      );
      if (iVar1 < 0) {
        uVar2 = FUN_0040b3c0();
        prism::error("[ipx] i/o error (%s)",uVar2);
        param_1[1] = param_1[1] & 0xfffffffb;
        return -1;
      }
      return iVar1;
    }
  }
  return 0;
}



void __fastcall FUN_0040b680(int param_1)

{
  vdatalist_node_t *pvVar1;
  
  pvVar1 = prism::vdatalist_t::append((vdatalist_t *)&DAT_0044ce18);
  *(vdatalist_node_t **)(pvVar1 + 0xc) = pvVar1;
  *(int *)(pvVar1 + 8) = param_1;
  *(undefined4 *)(pvVar1 + 0x10) = 1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}



undefined4 __thiscall
FUN_0040b6d0(undefined4 param_1,undefined4 *param_2,char *param_3,u_short param_4)

{
  u_short uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined2 *)(param_2 + 3) = 6;
  uVar1 = htons(param_4);
  *(u_short *)(param_2 + 6) = uVar1;
  iVar2 = 4;
  bVar5 = true;
  *(undefined4 *)((int)param_2 + 0xe) = 0;
  pcVar3 = param_3;
  pcVar4 = "any";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    *(undefined4 *)((int)param_2 + 0x12) = 0;
    *(undefined2 *)((int)param_2 + 0x16) = 0;
    *param_2 = param_1;
    return 0;
  }
  iVar2 = 6;
  bVar5 = true;
  pcVar3 = param_3;
  pcVar4 = "bcast";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    *(undefined4 *)((int)param_2 + 0x12) = 0xffffffff;
    *(undefined2 *)((int)param_2 + 0x16) = 0xffff;
    *param_2 = param_1;
    return 0;
  }
  *(undefined4 *)((int)param_2 + 0x12) = *(undefined4 *)param_3;
  *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(param_3 + 4);
  *param_2 = param_1;
  return 0;
}



void __fastcall FUN_0040b860(int param_1)

{
  vdatalist_node_t *pvVar1;
  
  pvVar1 = prism::vdatalist_t::append((vdatalist_t *)&DAT_0044ce58);
  *(vdatalist_node_t **)(pvVar1 + 0xc) = pvVar1;
  *(int *)(pvVar1 + 8) = param_1;
  *(undefined4 *)(pvVar1 + 0x10) = 1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}



void __fastcall FUN_0040b8e0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00414b8c;
  param_1[1] = param_1[1] & 0xfffffff8;
  param_1[8] = 0;
  return;
}



void __fastcall FUN_0040b900(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00414b8c;
  return;
}



byte * cvar_get(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
                    // 0xb990  32  cvar_get
  bVar2 = *param_1;
  iVar5 = 0;
  pbVar3 = param_1;
  pbVar1 = DAT_0044ce78;
  if (bVar2 != 0) {
    do {
      iVar5 = iVar5 + (char)bVar2;
      bVar2 = pbVar3[1];
      pbVar3 = pbVar3 + 1;
    } while (bVar2 != 0);
    if (iVar5 != 0) goto joined_r0x0040b9c6;
  }
  iVar5 = 0x3449;
joined_r0x0040b9c6:
  do {
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (iVar5 == *(int *)(pbVar1 + 0x6c)) {
      pbVar3 = param_1;
      pbVar6 = pbVar1;
      do {
        bVar2 = *pbVar3;
        bVar7 = bVar2 < *pbVar6;
        if (bVar2 != *pbVar6) {
LAB_0040b9f5:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0040b9fa;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar3[1];
        bVar7 = bVar2 < pbVar6[1];
        if (bVar2 != pbVar6[1]) goto LAB_0040b9f5;
        pbVar3 = pbVar3 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_0040b9fa:
      if (iVar4 == 0) {
        return pbVar1;
      }
    }
    pbVar1 = *(byte **)(pbVar1 + 0xc4);
  } while( true );
}



undefined4 cvar_get_list(void)

{
                    // 0xba20  33  cvar_get_list
  return DAT_0044ce78;
}



void FUN_0040ba30(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    prism::warning("[cvar] Ignoring attempt to register a cvar \'%s\' for the second time.");
    return;
  }
  if (DAT_0044ce78 != (char *)0x0) {
    *(char **)(DAT_0044ce78 + 200) = unaff_ESI;
    *(char **)(unaff_ESI + 0xc4) = DAT_0044ce78;
  }
  cVar1 = *unaff_ESI;
  iVar3 = 0;
  pcVar2 = unaff_ESI;
  if (cVar1 != '\0') {
    do {
      iVar3 = iVar3 + cVar1;
      cVar1 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (iVar3 != 0) goto LAB_0040ba86;
  }
  iVar3 = 0x3449;
LAB_0040ba86:
  DAT_0044ce78 = unaff_ESI;
  *(int *)(unaff_ESI + 0x6c) = iVar3;
  return;
}



void FUN_0040ba90(void)

{
  cvar_t *unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x6c) == 0) {
    prism::warning("[cvar] Ignoring attempt to unregister an unregistered cvar \'%s\'.");
    return;
  }
  if (*(int *)(unaff_ESI + 200) != 0) {
    *(undefined4 *)(*(int *)(unaff_ESI + 200) + 0xc4) = *(undefined4 *)(unaff_ESI + 0xc4);
  }
  if (*(int *)(unaff_ESI + 0xc4) != 0) {
    *(undefined4 *)(*(int *)(unaff_ESI + 0xc4) + 200) = *(undefined4 *)(unaff_ESI + 200);
  }
  if (*(cvar_t **)(unaff_ESI + 0xc0) != (cvar_t *)0x0) {
    prism::cvar_t::unlink(*(cvar_t **)(unaff_ESI + 0xc0));
  }
  if (*(int *)(unaff_ESI + 0xbc) != 0) {
    prism::cvar_t::unlink(unaff_ESI);
  }
  if (unaff_ESI == (cvar_t *)DAT_0044ce78) {
    DAT_0044ce78 = *(int *)(unaff_ESI + 0xc4);
  }
  *(undefined4 *)(unaff_ESI + 0x6c) = 0;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
  *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  *(undefined4 *)(unaff_ESI + 0xc4) = 0;
  *(undefined4 *)(unaff_ESI + 200) = 0;
  return;
}



void cvar_unregister_variable(void)

{
                    // 0xbb30  36  cvar_unregister_variable
  FUN_0040ba90();
  return;
}



undefined4 FUN_0040bb40(char *param_1)

{
  int iVar1;
  cvar_t *this;
  arg_t local_a04 [2047];
  undefined1 local_205;
  undefined4 local_204;
  char *local_200;
  int local_4;
  
  local_4 = 0;
  local_204 = 0;
  prism::arg_t::do_separate(local_a04,param_1,' ',-1,false);
  iVar1 = local_4;
  local_205 = 0;
  if (local_4 != 0) {
    this = (cvar_t *)cvar_get(local_204);
    if (this != (cvar_t *)0x0) {
      if (iVar1 == 1) {
        prism::cvar_t::print(this);
        return 1;
      }
      prism::cvar_t::set(this,local_200);
      return 1;
    }
  }
  return 0;
}



void FUN_0040bbe0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0044ce78;
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0xc4);
    if (*(char *)(iVar2 + 0x71) != '\0') {
      (**(code **)p3core_system_delete_exref)(iVar2);
    }
  }
  return;
}



void cvar_link(cvar_t *param_1,cvar_t *param_2)

{
                    // 0xbc10  34  cvar_link
  if (param_1 != (cvar_t *)0x0) {
    if (*(int *)(param_1 + 0xbc) != 0) {
      prism::cvar_t::unlink(param_1);
    }
    prism::cvar_t::link(param_1,param_2);
  }
  return;
}



void cvar_unlink(cvar_t *param_1)

{
                    // 0xbc40  35  cvar_unlink
  if (param_1 == (cvar_t *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x0040bc48. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::cvar_t::unlink(param_1);
  return;
}



// cvar_register_variable

void __cdecl cvar_register_variable(cvar_t *param_1,cvar_t param_2)

{
  bool bVar1;
  cvar_t *pcVar2;
  int iVar3;
  char *pcVar4;
  
                    // 0xbc50  4  _cvar_register_variable
  param_1[0x71] = param_2;
  *(cvar_t **)(param_1 + 0xb4) = param_1 + 0x72;
  *(cvar_t **)(param_1 + 0xb8) = param_1 + 0x20;
  if ((param_1[0x69] == (cvar_t)0x0) &&
     (pcVar2 = (cvar_t *)
               prism::v_stpncpy_impl((char *)(param_1 + 0x72),(char *)(param_1 + 0x20),0x40),
     pcVar2 == param_1 + 0xb2)) {
    param_1[0xb1] = (cvar_t)0x0;
  }
  iVar3 = cvar_get(param_1);
  if (param_2 == (cvar_t)0x0) {
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x71) == '\0') {
        cvar_link(iVar3,param_1);
        return;
      }
      bVar1 = prism::cvar_t::is_read_only(param_1);
      if (bVar1) {
        return;
      }
      pcVar4 = (char *)FUN_004012f0();
      prism::cvar_t::set(param_1,pcVar4);
      FUN_0040ba90();
      (**(code **)p3core_system_delete_exref)(iVar3);
    }
  }
  else if (iVar3 != 0) {
    prism::error("[cvar] error registering shadow variable \'%s\'",param_1);
    return;
  }
  FUN_0040ba30();
  return;
}



void FUN_0040bd10(int param_1)

{
  cvar_t *this;
  int iVar1;
  file_t *pfVar2;
  file_t *this_00;
  bool bVar3;
  file_t *local_4;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    param_1 = *(int *)NUL_CHAR_exref;
  }
  prism::fs_append((string *)&local_4,(fs_realm_t)&param_1);
  pfVar2 = local_4;
  bVar3 = local_4 == (file_t *)0x0;
  local_4 = (file_t *)0x0;
  param_1 = 0;
  if (bVar3) {
    prism::error("[cvar] Unable to open cvar file \'%s\' for append.",iVar1);
    return;
  }
  prism::verbose("storing cvars");
  prism::file_t::printf(this_00,(char *)pfVar2,"# prism3d variable config data\r\n\r\n");
  for (this = (cvar_t *)DAT_0044ce78; this != (cvar_t *)0x0; this = *(cvar_t **)(this + 0xc4)) {
    if ((this[0x68] != (cvar_t)0x0) && (this[0x71] == (cvar_t)0x0)) {
      prism::cvar_t::store(this,pfVar2);
    }
  }
  (*(code *)**(undefined4 **)pfVar2)(1);
  return;
}



vprocess_t * __fastcall FUN_0040bdd0(vprocess_t *param_1)

{
  prism::vprocess_t::vprocess_t(param_1,-0x5dc);
  *(undefined ***)param_1 = &PTR_FUN_00414ce4;
  prism::vprocess_t::set_name(param_1,"__inp_proc");
  return param_1;
}



void __fastcall FUN_0040be00(vprocess_t *param_1)

{
  if (*(int *)(param_1 + 0x44) == 1) {
    inp_shutdown_devices();
  }
                    // WARNING: Could not recover jumptable at 0x0040be11. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::vprocess_t::system(param_1);
  return;
}



vprocess_t * __thiscall FUN_0040be30(vprocess_t *param_1,byte param_2)

{
  prism::vprocess_t::~vprocess_t(param_1);
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



vprocess_t * __thiscall FUN_0040be60(vprocess_t *param_1,byte param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_00414cf4;
  prism::vprocess_t::~vprocess_t(param_1);
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



vprocess_t * __fastcall FUN_0040be90(vprocess_t *param_1)

{
  prism::vprocess_t::vprocess_t(param_1,0);
  *(undefined ***)param_1 = &PTR_FUN_00414cf4;
  prism::vprocess_t::set_name(param_1,"init");
  return param_1;
}



uint FUN_0040bed0(mstring_t *param_1)

{
  uint uVar1;
  LSTATUS LVar2;
  undefined3 extraout_var;
  HKEY local_50;
  DWORD local_4c;
  BYTE *local_48;
  DWORD local_44;
  BYTE local_40 [64];
  
  uVar1 = RegOpenKeyExA((HKEY)0x80000002,"SOFTWARE\\Microsoft\\DirectX",0,0x20019,&local_50);
  if (uVar1 == 0) {
    local_4c = 0x40;
    LVar2 = RegQueryValueExA(local_50,"Version",(LPDWORD)0x0,&local_44,local_40,&local_4c);
    uVar1 = RegCloseKey(local_50);
    if (LVar2 == 0) {
      local_48 = local_40;
      prism::mstring_t::copy(param_1,(string *)&local_48,0,0,0xffffffff);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar1 & 0xffffff00;
}



LRESULT FUN_0040bf60(HWND param_1,LPARAM param_2)

{
  char cVar1;
  WPARAM in_EAX;
  LRESULT LVar2;
  UINT unaff_EDI;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 local_c;
  
  cVar1 = inp_is_active();
  if ((cVar1 == '\0') || (DAT_0044a1e8 == '\0')) {
    LVar2 = DefWindowProcA(param_1,unaff_EDI,in_EAX,param_2);
    return LVar2;
  }
  local_18 = DAT_0044ceb0;
  local_10 = 0;
  local_c = 0;
  switch(unaff_EDI) {
  case 0x201:
    local_1c = 3;
    local_14 = 0;
    inp_event(&local_1c);
    return 0;
  case 0x202:
    local_1c = 2;
    local_14 = 0;
    inp_event(&local_1c);
    return 0;
  case 0x204:
    local_1c = 3;
    local_14 = 2;
    inp_event(&local_1c);
    return 0;
  case 0x205:
    local_1c = 2;
    local_14 = 2;
    inp_event(&local_1c);
    return 0;
  case 0x207:
    local_1c = 3;
    local_14 = 1;
    inp_event(&local_1c);
    return 0;
  case 0x208:
    local_1c = 2;
    local_14 = 1;
    inp_event(&local_1c);
    return 0;
  case 0x20a:
    local_10 = (int)(short)(in_EAX >> 0x10);
    local_14 = 0;
    local_1c = (local_10 < 1) + 6;
    if (local_10 < 1) {
      local_10 = -local_10;
    }
  }
  inp_event(&local_1c);
  return 0;
}



LRESULT __thiscall FUN_0040c0f0(uint param_1,HWND param_2,UINT param_3,WPARAM param_4)

{
  float fVar1;
  char cVar2;
  int in_EAX;
  LRESULT LVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  cVar2 = inp_is_active();
  if (cVar2 == '\0') {
    LVar3 = DefWindowProcA(param_2,param_3,param_4,param_1);
    return LVar3;
  }
  uVar6 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  cVar2 = inp_mouse_reports_delta();
  if (cVar2 == '\0') {
    if (DAT_0044a1e8 != '\0') {
      local_14 = (float)uVar6;
      local_18 = 0;
      local_1c = 4;
      local_10 = (float)param_1;
      fVar1 = (float)*(int *)(in_EAX + 0x24);
      if (*(int *)(in_EAX + 0x24) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_c = (local_14 + local_14) / fVar1 - 1.0;
      fVar1 = (float)*(int *)(in_EAX + 0x28);
      if (*(int *)(in_EAX + 0x28) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_8 = 1.0 - (local_10 + local_10) / fVar1;
      inp_event(&local_1c);
      return 0;
    }
  }
  else {
    iVar4 = uVar6 - DAT_0044ce7c;
    iVar5 = param_1 - DAT_0044ce80;
    DAT_0044ce7c = uVar6;
    DAT_0044ce80 = param_1;
    if ((DAT_0044a1e8 != '\0') && ((iVar4 != 0 || (iVar5 != 0)))) {
      local_14 = (float)iVar4;
      local_18 = 0;
      local_1c = 5;
      local_10 = (float)iVar5;
      inp_event(&local_1c);
    }
  }
  return 0;
}



void FUN_0040c240(void)

{
  HANDLE hProcess;
  DWORD dwPriorityClass;
  undefined *local_4;
  
  local_4 = &DAT_00414d38;
  cmd_execute(&local_4,0xffffffff);
  dwPriorityClass = 0x80;
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,dwPriorityClass);
  return;
}



void FUN_0040c270(void)

{
  HMODULE hInstance;
  
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  UnregisterClassA(PTR_s_prism3d_0044a03c,hInstance);
  return;
}



void FUN_0040c290(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  while (iVar1 != 0) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  }
  return;
}



void __fastcall FUN_0040c2f0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar1 != 0) {
    **(undefined1 **)(param_1 + 8) = 0;
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}



void __thiscall FUN_0040c320(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  HWND hWnd;
  tagRECT local_20;
  tagRECT local_10;
  
  *(int *)(param_1 + 0x24) = param_2;
  *(int *)(param_1 + 0x28) = param_3;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    iVar1 = GetSystemMetrics(0);
    iVar2 = GetSystemMetrics(1);
    local_20.left = (uint)(iVar1 - *(int *)(param_1 + 0x24)) >> 1;
    local_20.right = (uint)(*(int *)(param_1 + 0x24) + iVar1) >> 1;
    local_20.bottom = (uint)(*(int *)(param_1 + 0x28) + iVar2) >> 1;
    local_20.top = (uint)(iVar2 - *(int *)(param_1 + 0x28)) >> 1;
    AdjustWindowRectEx(&local_20,0xc80000,0,0x300);
    SetWindowPos(*(HWND *)(param_1 + 0x10),(HWND)0x0,local_20.left,local_20.top,
                 local_20.right - local_20.left,local_20.bottom - local_20.top,0x40);
    hWnd = GetDesktopWindow();
    GetWindowRect(hWnd,&local_10);
    RedrawWindow(hWnd,&local_10,(HRGN)0x0,0x785);
    return;
  }
  SetWindowPos(*(HWND *)(param_1 + 0x10),(HWND)0xffffffff,0,0,param_2,param_3,0x40);
  return;
}



void __thiscall FUN_0040c400(int param_1,undefined4 *param_2,int *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x24);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    *param_3 = *(int *)(param_1 + 0x28);
  }
  return;
}



void __thiscall FUN_0040c420(int param_1,int param_2,int param_3)

{
  SetWindowPos(*(HWND *)(param_1 + 0x10),(HWND)0x0,param_2,param_3,0,0,5);
  UpdateWindow(*(HWND *)(param_1 + 0x10));
  return;
}



void __fastcall FUN_0040c450(int param_1)

{
  uint uVar1;
  HWND pHVar2;
  DWORD idAttachTo;
  HWND pHVar3;
  DWORD idAttach;
  LPDWORD lpdwProcessId;
  
  if ((*(int *)(param_1 + 0x30) == 3) || (*(int *)(param_1 + 0x30) == 2)) {
    uVar1 = GetWindowLongA(*(HWND *)(param_1 + 0x10),-0x10);
    if ((uVar1 & 0x20000000) != 0) {
      ShowWindow(*(HWND *)(param_1 + 0x10),3);
    }
    SetWindowPos(*(HWND *)(param_1 + 0x10),(HWND)0x0,0,0,0,0,3);
    ShowWindow(*(HWND *)(param_1 + 0x10),10);
    SetFocus(*(HWND *)(param_1 + 0x10));
    pHVar3 = *(HWND *)(param_1 + 0x10);
    pHVar2 = GetForegroundWindow();
    if (pHVar2 != pHVar3) {
      idAttachTo = GetWindowThreadProcessId(pHVar3,(LPDWORD)0x0);
      lpdwProcessId = (LPDWORD)0x0;
      pHVar3 = GetForegroundWindow();
      idAttach = GetWindowThreadProcessId(pHVar3,lpdwProcessId);
      if (idAttachTo == idAttach) {
        SetForegroundWindow(*(HWND *)(param_1 + 0x10));
      }
      else {
        AttachThreadInput(idAttach,idAttachTo,1);
        SetForegroundWindow(*(HWND *)(param_1 + 0x10));
        AttachThreadInput(idAttach,idAttachTo,0);
      }
    }
    SetActiveWindow(*(HWND *)(param_1 + 0x10));
    UpdateWindow(*(HWND *)(param_1 + 0x10));
  }
  return;
}



void __fastcall FUN_0040c520(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if ((iVar1 == 3) || (iVar1 == 2)) {
    if (iVar1 == 2) {
      FUN_0040c450();
      return;
    }
    SetActiveWindow(*(HWND *)(param_1 + 0x10));
    SetFocus(*(HWND *)(param_1 + 0x10));
    SetForegroundWindow(*(HWND *)(param_1 + 0x10));
  }
  return;
}



void __fastcall FUN_0040c560(int param_1)

{
  UpdateWindow(*(HWND *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x30) == 5) {
    ShowWindow(*(HWND *)(param_1 + 0x10),7);
    return;
  }
  ShowWindow(*(HWND *)(param_1 + 0x10),5);
  return;
}



void __fastcall FUN_0040c590(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 5) {
    ShowWindow(*(HWND *)(param_1 + 0x10),6);
    ShowWindow(*(HWND *)(param_1 + 0x10),0);
    return;
  }
  ShowWindow(*(HWND *)(param_1 + 0x10),0);
  return;
}



void __fastcall FUN_0040c5d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 == 1) {
    SetCapture(*(HWND *)(param_1 + 0x10));
    GetCursorPos((LPPOINT)(param_1 + 0x14));
    ShowCursor(0);
    DAT_0044ce7c = ((LPPOINT)(param_1 + 0x14))->x;
    DAT_0044ce80 = *(undefined4 *)(param_1 + 0x18);
    ScreenToClient(*(HWND *)(param_1 + 0x10),(LPPOINT)&DAT_0044ce7c);
  }
  return;
}



void __fastcall FUN_0040c630(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    SetCursorPos(*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18));
    ReleaseCapture();
    ShowCursor(1);
  }
  return;
}



void __fastcall FUN_0040c660(int param_1)

{
  tagPOINT local_8;
  
  DAT_0044ce7c = *(uint *)(param_1 + 0x24) >> 1;
  DAT_0044ce80 = *(uint *)(param_1 + 0x28) >> 1;
  local_8.x = DAT_0044ce7c;
  local_8.y = DAT_0044ce80;
  ClientToScreen(*(HWND *)(param_1 + 0x10),&local_8);
  SetCursorPos(local_8.x,local_8.y);
  return;
}



void __fastcall FUN_0040c6a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  tagPOINT local_8;
  
  local_8.x = *(uint *)(param_1 + 0x24) >> 1;
  uVar1 = (int)(DAT_0044ce7c - local_8.x) >> 0x1f;
  if ((*(uint *)(param_1 + 0x24) >> 2 < (DAT_0044ce7c - local_8.x ^ uVar1) - uVar1) ||
     (uVar1 = DAT_0044ce80 - (*(uint *)(param_1 + 0x28) >> 1), uVar2 = (int)uVar1 >> 0x1f,
     *(uint *)(param_1 + 0x28) >> 2 < (uVar1 ^ uVar2) - uVar2)) {
    DAT_0044ce80 = *(uint *)(param_1 + 0x28) >> 1;
    DAT_0044ce7c = local_8.x;
    local_8.y = DAT_0044ce80;
    ClientToScreen(*(HWND *)(param_1 + 0x10),&local_8);
    SetCursorPos(local_8.x,local_8.y);
  }
  return;
}



LRESULT FUN_0040c720(UINT param_1,WPARAM param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  LRESULT LVar4;
  HWND unaff_EDI;
  undefined4 local_140;
  uint local_13c;
  int local_138;
  uint local_134;
  undefined1 local_130 [12];
  int local_124;
  LRESULT local_120;
  tagMSG local_11c;
  BYTE local_100 [16];
  byte local_f0;
  byte local_ef;
  byte local_5c;
  
  cVar1 = inp_is_active();
  if ((cVar1 == '\0') || (DAT_0044a1e8 == '\0')) {
    LVar4 = DefWindowProcA(unaff_EDI,param_1,param_2,param_3);
    return LVar4;
  }
  if (param_1 == 0x102) {
    if ((DAT_0044ceb8 != (undefined4 *)0x0) && (DAT_0044ceb4 < 4)) {
      *(undefined1 *)(DAT_0044ceb4 + 0x10 + (int)DAT_0044ceb8) = (undefined1)param_2;
      DAT_0044ceb4 = DAT_0044ceb4 + 1;
    }
    return 0;
  }
  GetKeyboardState(local_100);
  local_13c = 0;
  DAT_0044ceb0 = 0;
  if ((local_f0 & 0x80) != 0) {
    local_13c = 3;
    DAT_0044ceb0 = 3;
  }
  if ((local_ef & 0x80) != 0) {
    local_13c = local_13c | 0x30;
    DAT_0044ceb0 = local_13c;
  }
  if ((local_5c & 0x80) != 0) {
    local_13c = local_13c | 0xc;
    DAT_0044ceb0 = local_13c;
  }
  local_134 = 0;
  local_130[0] = 0;
  switch(param_1) {
  case 0x100:
  case 0x104:
    local_138 = (uint)param_3._2_1_ + (param_3 >> 0x11 & 0x80);
    local_134 = param_3 & 0x40000000;
    local_140 = 1;
    if (DAT_004462e8 != '\0') {
      local_120 = DefWindowProcA(unaff_EDI,param_1,param_2,param_3);
      DAT_0044ceb8 = &local_140;
      DAT_0044ceb4 = 0;
      iVar2 = PeekMessageA(&local_11c,unaff_EDI,0x102,0x102,1);
      while (iVar2 != 0) {
        TranslateMessage(&local_11c);
        DispatchMessageA(&local_11c);
        iVar2 = PeekMessageA(&local_11c,unaff_EDI,0x102,0x102,1);
      }
      local_124 = 3;
      piVar3 = &local_124;
      if (DAT_0044ceb4 < 4) {
        piVar3 = (int *)&DAT_0044ceb4;
      }
      local_130[*piVar3] = 0;
      DAT_0044ceb8 = (undefined4 *)0x0;
      DAT_0044ceb4 = 0;
      inp_event(&local_140);
      return local_120;
    }
    inp_event(&local_140);
    break;
  case 0x101:
  case 0x105:
    local_138 = (uint)param_3._2_1_ + (param_3 >> 0x11 & 0x80);
    local_140 = 0;
    local_13c = 0;
    inp_event(&local_140);
    return 0;
  }
  return 0;
}



LRESULT FUN_0040c970(HWND param_1,uint param_2,WPARAM param_3,LONG *param_4)

{
  int iVar1;
  char cVar2;
  LONG LVar3;
  uint uVar4;
  LRESULT LVar5;
  undefined4 uVar6;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  LVar3 = GetWindowLongA(param_1,-0x15);
  if (param_2 < 0x113) {
    if (param_2 == 0x112) {
      uVar4 = param_3 & 0xfff0;
      if (uVar4 == 0xf140) {
        return 0;
      }
      if (uVar4 == 0xf100) {
        return 0;
      }
      if (uVar4 == 0xf170) {
        if (param_4 == (LONG *)0xffffffff) {
          uVar6 = 1;
        }
        else {
          if (((int)param_4 < 1) || (2 < (int)param_4)) goto switchD_0040c9c2_caseD_2;
          uVar6 = 0;
        }
        FUN_00407f60(uVar6);
      }
      else if (uVar4 == 0xf060) {
        iVar1 = *(int *)(LVar3 + 0x30);
        if (((iVar1 == 3) || (iVar1 == 2)) || (iVar1 == 5)) {
          FUN_0040c240();
          return 0;
        }
        return 0;
      }
    }
    else {
      if (param_2 < 0x1d) {
        if (param_2 == 0x1c) {
          cVar2 = FUN_00407f80();
          if (cVar2 != '\0') {
            return 0;
          }
          iVar1 = *(int *)(LVar3 + 0x30);
          if (param_3 == 0) {
            if ((iVar1 == 3) || (iVar1 == 2)) {
              FUN_00407f40(0);
            }
            return 0;
          }
          if (((iVar1 != 3) && (iVar1 != 2)) && (iVar1 != 5)) {
            return 0;
          }
        }
        else {
          switch(param_2) {
          case 1:
            SetWindowLongA(param_1,-0x15,*param_4);
            return 0;
          default:
            goto switchD_0040c9c2_caseD_2;
          case 6:
            cVar2 = FUN_00407f80();
            if (cVar2 != '\0') {
              return 0;
            }
            iVar1 = *(int *)(LVar3 + 0x30);
            if (iVar1 != 5) {
              if ((iVar1 != 3) && (iVar1 != 2)) {
                return 0;
              }
              if ((short)param_3 == 0) {
                inp_set_active(0);
                inp_reset_impulses();
                return 0;
              }
              inp_set_active(1);
              FUN_00408190();
              return 0;
            }
            if ((short)param_3 == 0) {
              return 0;
            }
            break;
          case 0xf:
            BeginPaint(param_1,&local_40);
            EndPaint(param_1,&local_40);
            return 0;
          case 0x10:
            iVar1 = *(int *)(LVar3 + 0x30);
            if (((iVar1 == 3) || (iVar1 == 2)) || (iVar1 == 5)) {
              FUN_0040c240();
            }
            return 0;
          }
        }
        FUN_00407f40(1);
        FUN_00408190();
        return 0;
      }
      switch(param_2) {
      case 0x47:
        GetClientRect(param_1,&local_50);
        *(LONG *)(LVar3 + 0x24) = local_50.right - local_50.left;
        *(LONG *)(LVar3 + 0x28) = local_50.bottom - local_50.top;
        LVar5 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
        return LVar5;
      case 0x100:
      case 0x101:
      case 0x102:
      case 0x104:
      case 0x105:
        LVar5 = FUN_0040c720(param_2,param_3,param_4);
        return LVar5;
      }
    }
  }
  else {
    switch(param_2) {
    case 0x200:
      LVar5 = FUN_0040c0f0(param_1,param_2,param_3);
      return LVar5;
    case 0x201:
    case 0x202:
    case 0x204:
    case 0x205:
    case 0x207:
    case 0x208:
    case 0x20a:
      LVar5 = FUN_0040bf60(param_1,param_4);
      return LVar5;
    case 0x231:
      inp_set_active(0);
      return 0;
    case 0x232:
      inp_set_active(1);
      return 0;
    }
  }
switchD_0040c9c2_caseD_2:
  LVar5 = DefWindowProcA(param_1,param_2,param_3,(LPARAM)param_4);
  return LVar5;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_0040cdc0(undefined4 *param_1,uint param_2)

{
  ATOM AVar1;
  HMODULE hInstance;
  undefined2 extraout_var;
  uint extraout_EAX;
  LPCSTR lpIconName;
  HICON pHVar2;
  
  pHVar2 = (HICON)0x0;
  if ((*(LPCSTR)*param_1 != '\0') && (param_2 != 0)) {
    lpIconName = (LPCSTR)(param_2 & 0xffff);
    hInstance = GetModuleHandleA((LPCSTR)*param_1);
    pHVar2 = LoadIconA(hInstance,lpIconName);
  }
  _DAT_0044ce94 = (HMODULE)0x0;
  _DAT_0044ce98 = (HICON)0x0;
  _DAT_0044ce9c = 0;
  _DAT_0044cea0 = 0;
  _DAT_0044cea4 = 0;
  _DAT_0044cea8 = (undefined *)0x0;
  _DAT_0044ce84 = 0x23;
  _DAT_0044ce88 = FUN_0040c970;
  _DAT_0044ce8c = 0;
  _DAT_0044ce90 = 0;
  _DAT_0044ce94 = GetModuleHandleA((LPCSTR)0x0);
  _DAT_0044ce9c = 0;
  _DAT_0044cea0 = 0;
  _DAT_0044cea4 = 0;
  _DAT_0044cea8 = PTR_s_prism3d_0044a03c;
  _DAT_0044ce98 = pHVar2;
  AVar1 = RegisterClassA((WNDCLASSA *)&DAT_0044ce84);
  if (AVar1 == 0) {
    prism::error("[sys] Window class registration failed.");
    return extraout_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(CONCAT22(extraout_var,AVar1) >> 8),1);
}



void __fastcall FUN_0040cea0(int param_1)

{
  *(undefined ***)(param_1 + 4) = &PTR_FUN_0041457c;
  if (*(int *)(param_1 + 8) != *(int *)NUL_CHAR_exref) {
    (**(code **)p3core_system_delete_vector_exref)(*(int *)(param_1 + 8));
  }
  *(undefined ***)(param_1 + 4) = &PTR_LAB_00413f00;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



void __fastcall FUN_0040cee0(undefined4 *param_1)

{
  *param_1 = &DAT_0044ceac;
  param_1[2] = *(undefined4 *)NUL_CHAR_exref;
  param_1[1] = &PTR_FUN_0041457c;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  return;
}



void __thiscall FUN_0040cf20(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_0044ceac;
  param_1[2] = *(undefined4 *)NUL_CHAR_exref;
  param_1[3] = 0;
  param_1[1] = &PTR_FUN_0041457c;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = param_2;
  return;
}



undefined4 __thiscall
FUN_0040cf60(LPVOID param_1,string *param_2,undefined4 param_3,uint param_4,uint param_5,
            char param_6)

{
  LPCSTR lpWindowName;
  int iVar1;
  int iVar2;
  HMODULE hInstance;
  HWND pHVar3;
  uint uVar4;
  bool bVar5;
  LPVOID lpParam;
  tagRECT local_10;
  
  bVar5 = param_6 == '\0';
  *(uint *)((int)param_1 + 0x24) = param_4;
  *(uint *)((int)param_1 + 0x28) = param_5;
  *(char *)((int)param_1 + 0x2c) = param_6;
  uVar4 = 0x80000000;
  _param_6 = 8;
  local_10.left = 0;
  local_10.top = 0;
  local_10.right = param_4;
  local_10.bottom = param_5;
  if (bVar5) {
    uVar4 = 0xc80000;
    _param_6 = 0x300;
    iVar1 = GetSystemMetrics(0);
    iVar2 = GetSystemMetrics(1);
    local_10.left = (uint)(iVar1 - *(int *)((int)param_1 + 0x24)) >> 1;
    local_10.top = (uint)(iVar2 - *(int *)((int)param_1 + 0x28)) >> 1;
    local_10.right = (uint)(*(int *)((int)param_1 + 0x24) + iVar1) >> 1;
    local_10.bottom = (uint)(*(int *)((int)param_1 + 0x28) + iVar2) >> 1;
    AdjustWindowRectEx(&local_10,0xc80000,0,0x300);
  }
  else {
    ShowCursor(0);
  }
  lpWindowName = *(LPCSTR *)param_2;
  lpParam = param_1;
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  pHVar3 = CreateWindowExA(_param_6,PTR_s_prism3d_0044a03c,lpWindowName,uVar4 | 0x6000000,
                           local_10.left,local_10.top,local_10.right - local_10.left,
                           local_10.bottom - local_10.top,(HWND)0x0,(HMENU)0x0,hInstance,lpParam);
  *(HWND *)((int)param_1 + 0x10) = pHVar3;
  if (pHVar3 == (HWND)0x0) {
    prism::error("[sys] Window creation failed.");
    return 0;
  }
  prism::mstring_t::copy((mstring_t *)((int)param_1 + 4),param_2,0,0,0xffffffff);
  *(undefined1 *)((int)param_1 + 0x1c) = 0;
  if (*(int *)((int)param_1 + 0x30) == 4) {
    ShowWindow(*(HWND *)((int)param_1 + 0x10),6);
    ShowWindow(*(HWND *)((int)param_1 + 0x10),0);
    oswindow_process_message_queue();
    if (*(int *)((int)param_1 + 0x30) == 4) {
      ShowWindow(*(HWND *)((int)param_1 + 0x10),6);
      ShowWindow(*(HWND *)((int)param_1 + 0x10),0);
      oswindow_process_message_queue();
    }
  }
  return 1;
}



void __fastcall FUN_0040d0d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  while (0 < iVar2) {
    piVar1 = (int *)(param_1 + 0x20);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      SetCursorPos(*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18));
      ReleaseCapture();
      ShowCursor(1);
    }
    iVar2 = *(int *)(param_1 + 0x20);
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    ShowCursor(1);
  }
  CloseWindow(*(HWND *)(param_1 + 0x10));
  DestroyWindow(*(HWND *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar2 != 0) {
    **(undefined1 **)(param_1 + 8) = 0;
  }
  return;
}



undefined4 __thiscall FUN_0040d150(int param_1,char *param_2)

{
  tagRECT local_10;
  
  *(char **)(param_1 + 0x10) = param_2;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_2 = "<attached_window>";
  prism::mstring_t::copy((mstring_t *)(param_1 + 4),(string *)&param_2,0,0,0xffffffff);
  GetClientRect(*(HWND *)(param_1 + 0x10),&local_10);
  *(LONG *)(param_1 + 0x24) = local_10.right - local_10.left;
  *(LONG *)(param_1 + 0x28) = local_10.bottom - local_10.top;
  return 1;
}



void __thiscall FUN_0040d1b0(int param_1,string *param_2)

{
  prism::mstring_t::copy((mstring_t *)(param_1 + 4),param_2,0,0,0xffffffff);
  SetWindowTextA(*(HWND *)(param_1 + 0x10),*(LPCSTR *)(param_1 + 8));
  return;
}



int FUN_0040d1e0(undefined4 *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar5 = (char *)*param_1;
  iVar3 = 0;
  cVar2 = *pcVar5;
  while (cVar2 != '\0') {
    uVar4 = iVar3 * 0x1d + (int)cVar2;
    iVar3 = uVar4 + (uVar4 >> 0x10);
    pcVar1 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar1;
  }
  return iVar3;
}



int __thiscall FUN_0040d210(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  
  pbVar2 = (byte *)*param_2;
  uVar7 = 0;
  bVar1 = *pbVar2;
  pbVar5 = pbVar2;
  while (bVar1 != 0) {
    uVar7 = uVar7 * 0x1d + (int)(char)bVar1;
    uVar7 = uVar7 + (uVar7 >> 0x10);
    pbVar6 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar6;
  }
  iVar3 = *(int *)(param_1 + 0x13c + (uVar7 % 0x65) * 4);
  do {
    if (iVar3 == 0) {
      return 0;
    }
    if (*(uint *)(iVar3 + 0x60) == uVar7) {
      pbVar5 = *(byte **)(iVar3 + 0x68);
      pbVar6 = pbVar2;
      do {
        bVar1 = *pbVar5;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0040d288:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0040d28d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0040d288;
        pbVar5 = pbVar5 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0040d28d:
      if (iVar4 == 0) {
        return iVar3;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x18);
  } while( true );
}



uint FUN_0040d2b0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 8))();
  if (cVar1 == '\0') {
    return 0x66;
  }
  if (((uint)param_1[1] >> 6 & 1) == 0) {
    return (uint)param_1[0x18] % 0x65;
  }
  return 0x65;
}



void __thiscall FUN_0040d2f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x2d8);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x2d8) = param_2;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    return;
  }
  uVar2 = *(uint *)(param_2 + 8);
  if (*(uint *)(iVar1 + 8) < uVar2) {
    *(int *)(iVar1 + 0xc) = param_2;
    uVar3 = *(undefined4 *)(param_1 + 0x2d8);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    *(int *)(param_1 + 0x2d8) = param_2;
    return;
  }
  for (iVar4 = *(int *)(iVar1 + 0x10); (iVar4 != 0 && (uVar2 <= *(uint *)(iVar4 + 8)));
      iVar4 = *(int *)(iVar4 + 0x10)) {
    iVar1 = iVar4;
  }
  if (uVar2 < *(uint *)(iVar1 + 8)) {
    iVar4 = *(int *)(iVar1 + 0x10);
    *(int *)(param_2 + 0x10) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xc) = param_2;
    }
    *(int *)(param_2 + 0xc) = iVar1;
    *(int *)(iVar1 + 0x10) = param_2;
    *(undefined4 *)(param_2 + 0x14) = 0;
    return;
  }
  *(int *)(param_2 + 0xc) = iVar1;
  iVar4 = *(int *)(iVar1 + 0x14);
  *(int *)(param_2 + 0x10) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0xc) = param_2;
  }
  *(int *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(param_2 + 0x14) = 0;
  return;
}



void __thiscall FUN_0040d3a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x14);
  if (iVar1 == 0) {
    if (param_2 == *(int *)(param_1 + 0x2d8)) {
      iVar1 = *(int *)(param_2 + 0x10);
      *(int *)(param_1 + 0x2d8) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return;
      }
    }
    else {
      iVar1 = *(int *)(param_2 + 0xc);
      if (*(int *)(iVar1 + 0x10) == param_2) {
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      }
      else {
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_2 + 0x10);
      }
      if (*(int *)(param_2 + 0x10) != 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = *(undefined4 *)(param_2 + 0xc);
      }
    }
    return;
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x10);
  iVar2 = *(int *)(param_2 + 0x10);
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  *(int *)(iVar1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x2d8) = iVar1;
    return;
  }
  *(int *)(iVar2 + 0x10) = iVar1;
  return;
}



void FUN_0040d4d0(mstring_t *param_1,string *param_2,undefined *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar4 = (uint)param_3;
  pcVar6 = *(char **)param_2;
  pcVar1 = pcVar6 + 1;
  do {
    cVar3 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar3 != '\0');
  if ((uint)((int)pcVar6 - (int)pcVar1) <= param_3) {
    prism::mstring_t::copy(param_1,param_2,0,0,0xffffffff);
    return;
  }
  param_3 = &DAT_00414db8;
  prism::mstring_t::copy(param_1,(string *)&param_3,0,0,0xffffffff);
  pcVar5 = *(char **)(param_1 + 4);
  pcVar2 = pcVar5 + 1;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  prism::mstring_t::copy
            (param_1,param_2,(int)pcVar5 - (int)pcVar2,(((int)pcVar6 - (int)pcVar1) - uVar4) + 3,
             uVar4 - 3);
  return;
}



void FUN_0040d560(char *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 local_4;
  
  uVar1 = *(uint *)(param_2 + 4);
  local_4 = CONCAT13((char)(uVar1 >> 2),
                     CONCAT12((char)(uVar1 >> 9),CONCAT11((char)(uVar1 >> 4),(char)uVar1))) &
            0x1010101;
  uVar3 = CONCAT31(param_2._1_3_,(*(int *)(param_2 + 0x40) == 0) + -1) & 0xffffff43;
  cVar2 = (char)uVar3 + ' ';
  prism::mstring_t::printf
            ((mstring_t *)CONCAT31((int3)(uVar3 >> 8),cVar2),param_1,"%c%c%c%c%c%c%c%c%c%c%c",
             (int)cVar2,(int)(char)(((local_4._3_1_ == '\0') - 1U & 0x4d) + 0x20),
             (int)(char)((((uVar1 & 0x100) == 0) - 1U & 0x48) + 0x20),
             (int)(char)(((local_4._2_1_ == '\0') - 1U & 0x50) + 0x20),
             (int)(char)(((local_4._1_1_ == '\0') - 1U & 0x44) + 0x20),
             (int)(char)((((char)local_4 == '\0') - 1U & 0x2d) + 0x20),
             (int)(char)((((uVar1 >> 1 & 1) == 0) - 1U & 0x24) + 0x20),
             (int)(char)((((uVar1 >> 6 & 1) == 0) - 1U & 0xad) + 0x73),
             (int)(char)((-(*(int *)(param_2 + 0x28) != 0) & 0x52U) + 0x20),
             (int)(char)((-(*(int *)(param_2 + 0x30) != 0) & 0x46U) + 0x20),
             (int)(char)((-(*(int *)(param_2 + 0x2c) != 0) & 0x4cU) + 0x20));
  return;
}



void gfx_line_plain(void)

{
                    // 0xd6a0  94  gfx_line_plain
                    // 0xd6a0  95  gfx_line_strip
  return;
}



void __thiscall FUN_0040d700(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 4)) {
    prism::v_abort_fail("[array_t] boundary check failed - iterator underflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x549
                        ,"unknown fn");
  }
  if ((uint)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 8) <= param_2) {
    prism::v_abort_fail("[array_t] boundary check failed - iterator overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x54d
                        ,"unknown fn");
  }
  return;
}



void __thiscall FUN_0040d760(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 4)) {
    prism::v_abort_fail("[array_t] boundary check failed - iterator underflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x549
                        ,"unknown fn");
  }
  if ((uint)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) <= param_2) {
    prism::v_abort_fail("[array_t] boundary check failed - iterator overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x54d
                        ,"unknown fn");
  }
  return;
}



bool __fastcall FUN_0040d7c0(int *param_1)

{
  if ((param_1[1] & 4U) == 0) {
    (**(code **)(*(int *)param_1[3] + 0x38))();
    return ((byte)param_1[1] & 4) == 4;
  }
  if ((param_1[1] & 1U) != 0) {
    (**(code **)(*param_1 + 0x14))();
  }
  return ((byte)param_1[1] & 4) == 4;
}



int * FUN_0040d800(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  
  switch(param_1) {
  default:
    param_2[10] = param_2[10] + -1;
    return param_2;
  case 2:
  case 6:
    cVar2 = FUN_0040d7c0();
    if (cVar2 == '\0') {
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 4))();
      prism::warning("[mem] Caching of the resource \'%s\' failed.",*puVar3);
    }
    if (param_1 != 6) {
      param_2[10] = param_2[10] + -1;
    }
    break;
  case 3:
  case 7:
    cVar2 = FUN_0040d7c0();
    if (cVar2 == '\0') {
      piVar1 = param_2 + 10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*param_2 + 0x18))();
      }
      return (int *)0x0;
    }
    if (param_1 != 7) {
      param_2[10] = param_2[10] + -1;
      return param_2;
    }
    break;
  case 4:
  case 5:
    return param_2;
  }
  return param_2;
}



void FUN_0040d8b0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0040d210(param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x28))();
  return;
}



undefined4 FUN_0040d8d0(int *param_1,unit_descriptor_t *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  unit_descriptor_t *puVar4;
  undefined4 *puVar5;
  unit_descriptor_t *puVar6;
  
  if (param_2 == (unit_descriptor_t *)0x0) {
    return 1;
  }
  puVar6 = param_2;
  puVar4 = (unit_descriptor_t *)(**(code **)(*(int *)param_1[3] + 0x1c))();
  bVar3 = prism::unit_system_t::inherits_from(puVar4,puVar6);
  if (bVar3) {
    return 1;
  }
  uVar1 = **(undefined4 **)param_2;
  puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x1c))();
  uVar2 = *(undefined4 *)*puVar5;
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))();
  prism::error("[mem] The resource \'%s\' type \'%s\' does not match the expected \'%s\'!",*puVar5,
               uVar2,uVar1);
  return 0;
}



void __thiscall FUN_0040d930(int param_1,int param_2,unit_descriptor_t *param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  unit_descriptor_t *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  unit_descriptor_t *puVar9;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(param_1 + 0x13c);
  local_4 = 0x67;
  do {
    piVar7 = (int *)*local_8;
    if (piVar7 != (int *)0x0) {
      do {
        piVar7[10] = piVar7[10] + 1;
        piVar8 = (int *)piVar7[6];
        if (((uint)piVar7[1] >> 0xb & 1) == 0) {
          uVar6 = piVar7[10];
          if (((uint)piVar7[1] >> 8 & 1) != 0) {
            if (1 < uVar6) goto LAB_0040d9d8;
            if ((param_2 == -1) || (piVar7[0xd] == param_2)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (param_3 == (unit_descriptor_t *)0x0) {
LAB_0040d9b1:
              bVar4 = true;
            }
            else {
              puVar9 = param_3;
              puVar5 = (unit_descriptor_t *)(**(code **)(*(int *)piVar7[3] + 0x1c))();
              bVar3 = prism::unit_system_t::inherits_from(puVar5,puVar9);
              bVar4 = false;
              if (bVar3) goto LAB_0040d9b1;
            }
            if ((!bVar2) || (!bVar4)) goto LAB_0040d9d8;
            (**(code **)(*(int *)piVar7[3] + 0x4c))();
            piVar8 = (int *)piVar7[6];
            uVar6 = piVar7[10];
          }
          piVar7[10] = uVar6 - 1;
          if (uVar6 - 1 == 0) {
            (**(code **)(*piVar7 + 0x18))();
          }
        }
        else {
LAB_0040d9d8:
          piVar1 = piVar7 + 10;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*piVar7 + 0x18))();
          }
        }
        piVar7 = piVar8;
      } while (piVar7 != (int *)0x0);
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}



void __thiscall FUN_0040da20(int param_1,int param_2,unit_descriptor_t *param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  unit_descriptor_t *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  unit_descriptor_t *puVar9;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(param_1 + 0x13c);
  local_4 = 0x67;
  do {
    piVar7 = (int *)*local_8;
    if (piVar7 != (int *)0x0) {
      do {
        piVar7[10] = piVar7[10] + 1;
        piVar8 = (int *)piVar7[6];
        if (((uint)piVar7[1] >> 0xb & 1) == 0) {
          uVar6 = piVar7[10];
          if (((uint)piVar7[1] >> 2 & 1) != 0) {
            if (1 < uVar6) goto LAB_0040dac8;
            if ((param_2 == -1) || (piVar7[0xd] == param_2)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (param_3 == (unit_descriptor_t *)0x0) {
LAB_0040daa1:
              bVar4 = true;
            }
            else {
              puVar9 = param_3;
              puVar5 = (unit_descriptor_t *)(**(code **)(*(int *)piVar7[3] + 0x1c))();
              bVar3 = prism::unit_system_t::inherits_from(puVar5,puVar9);
              bVar4 = false;
              if (bVar3) goto LAB_0040daa1;
            }
            if ((!bVar2) || (!bVar4)) goto LAB_0040dac8;
            (**(code **)(*(int *)piVar7[3] + 0x3c))();
            piVar8 = (int *)piVar7[6];
            uVar6 = piVar7[10];
          }
          piVar7[10] = uVar6 - 1;
          if (uVar6 - 1 == 0) {
            (**(code **)(*piVar7 + 0x18))();
          }
        }
        else {
LAB_0040dac8:
          piVar1 = piVar7 + 10;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*piVar7 + 0x18))();
          }
        }
        piVar7 = piVar8;
      } while (piVar7 != (int *)0x0);
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}



void __thiscall FUN_0040db10(int param_1,int param_2,unit_descriptor_t *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  unit_descriptor_t *puVar8;
  int *piVar9;
  unit_descriptor_t *puVar10;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(param_1 + 0x13c);
  local_4 = 0x67;
  do {
    piVar9 = (int *)*local_8;
    if (piVar9 != (int *)0x0) {
      do {
        piVar9[10] = piVar9[10] + 1;
        uVar2 = piVar9[1];
        piVar3 = (int *)piVar9[6];
        if ((uVar2 >> 0xb & 1) == 0) {
          if ((uVar2 >> 8 & 1) == 0) {
            piVar1 = piVar9 + 10;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*piVar9 + 0x18))();
            }
          }
          else {
            if ((uVar2 >> 10 & 1) == 0) {
              if ((param_2 == -1) || (piVar9[0xd] == param_2)) {
                bVar5 = true;
              }
              else {
                bVar5 = false;
              }
              if (param_3 == (unit_descriptor_t *)0x0) {
LAB_0040dbb6:
                bVar7 = true;
              }
              else {
                puVar10 = param_3;
                puVar8 = (unit_descriptor_t *)(**(code **)(*(int *)piVar9[3] + 0x1c))();
                bVar6 = prism::unit_system_t::inherits_from(puVar8,puVar10);
                bVar7 = false;
                if (bVar6) goto LAB_0040dbb6;
              }
              if ((bVar5) && (bVar7)) {
                (**(code **)(*(int *)piVar9[3] + 0x4c))();
                iVar4 = piVar9[10];
                piVar3 = (int *)piVar9[6];
                piVar9[10] = iVar4 + -1;
                if (iVar4 + -1 == 0) {
                  (**(code **)(*piVar9 + 0x18))();
                }
                goto LAB_0040dbe9;
              }
            }
            piVar1 = piVar9 + 10;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*piVar9 + 0x18))();
            }
          }
        }
        else {
          piVar1 = piVar9 + 10;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*piVar9 + 0x18))();
          }
        }
LAB_0040dbe9:
        piVar9 = piVar3;
      } while (piVar9 != (int *)0x0);
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}



void __thiscall FUN_0040dc20(int param_1,int param_2,unit_descriptor_t *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  unit_descriptor_t *puVar8;
  int *piVar9;
  unit_descriptor_t *puVar10;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(param_1 + 0x13c);
  local_4 = 0x67;
  do {
    piVar9 = (int *)*local_8;
    if (piVar9 != (int *)0x0) {
      do {
        piVar9[10] = piVar9[10] + 1;
        uVar2 = piVar9[1];
        piVar3 = (int *)piVar9[6];
        if (((uVar2 >> 0xb & 1) == 0) && ((uVar2 >> 2 & 1) != 0)) {
          if ((uVar2 >> 1 & 1) == 0) {
            if (((piVar9[0xc] != 0) || (piVar9[0xb] != 0)) && (1 < (uint)piVar9[10]))
            goto LAB_0040dcef;
            if ((param_2 == -1) || (piVar9[0xd] == param_2)) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if (param_3 == (unit_descriptor_t *)0x0) {
LAB_0040dcc8:
              bVar7 = true;
            }
            else {
              puVar10 = param_3;
              puVar8 = (unit_descriptor_t *)(**(code **)(*(int *)piVar9[3] + 0x1c))();
              bVar6 = prism::unit_system_t::inherits_from(puVar8,puVar10);
              bVar7 = false;
              if (bVar6) goto LAB_0040dcc8;
            }
            if ((!bVar5) || (!bVar7)) goto LAB_0040dcef;
            (**(code **)(*(int *)piVar9[3] + 0x3c))();
            iVar4 = piVar9[10];
            piVar3 = (int *)piVar9[6];
            piVar9[10] = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              (**(code **)(*piVar9 + 0x18))();
            }
          }
          else {
            piVar1 = piVar9 + 10;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*piVar9 + 0x18))();
            }
          }
        }
        else {
LAB_0040dcef:
          piVar1 = piVar9 + 10;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*piVar9 + 0x18))();
          }
        }
        piVar9 = piVar3;
      } while (piVar9 != (int *)0x0);
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return;
    }
  } while( true );
}



void __thiscall FUN_0040dd30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = (int *)(param_2 + -0x10);
  uVar6 = *(uint *)(param_2 + -8) & 0xfffffffe;
  *(uint *)(param_2 + -8) = uVar6;
  *(uint *)(param_1 + 0x2f4) =
       *(int *)(param_1 + 0x2f4) - (uint)(*(uint *)(param_1 + 0x2f0) < uVar6);
  *(uint *)(param_1 + 0x2f0) = *(uint *)(param_1 + 0x2f0) - uVar6;
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    uVar6 = *(uint *)(iVar2 + 8) & 1;
    if (((uVar6 == 0) && (iVar3 = *(int *)(param_2 + -0xc), iVar3 != 0)) &&
       ((*(byte *)(iVar3 + 8) & 1) == 0)) {
      FUN_0040d3a0(iVar2);
      FUN_0040d3a0(iVar3);
      *(int *)(iVar2 + 8) = (*(int *)(iVar3 + 8) - iVar2) + iVar3;
      piVar5 = *(int **)(iVar3 + 4);
      *(int **)(iVar2 + 4) = piVar5;
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar2;
      }
      FUN_0040d2f0(iVar2);
      return;
    }
    if (uVar6 == 0) {
      FUN_0040d3a0(iVar2);
      *(int *)(iVar2 + 8) = (*(int *)(param_2 + -8) - iVar2) + (int)piVar5;
      piVar5 = *(int **)(param_2 + -0xc);
      *(int **)(iVar2 + 4) = piVar5;
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar2;
      }
      FUN_0040d2f0(iVar2);
      return;
    }
  }
  iVar3 = *(int *)(param_2 + -0xc);
  if ((iVar3 == 0) || ((*(byte *)(iVar3 + 8) & 1) != 0)) {
    if ((iVar2 != 0) && (piVar1 = (int *)(*(int *)(iVar2 + 8) + 0xf + iVar2), piVar1 < piVar5)) {
      *piVar1 = iVar2;
      piVar1[1] = *(int *)(param_2 + -0xc);
      *(int **)(iVar2 + 4) = piVar1;
      if ((uint *)piVar1[1] == (uint *)0x0) {
        piVar1[2] = (*(int *)(param_2 + -8) - (int)piVar1) + (int)piVar5;
      }
      else {
        *(uint *)piVar1[1] = (uint)piVar1;
      }
      piVar5 = piVar1;
    }
    if (piVar5[1] != 0) {
      piVar5[2] = (piVar5[1] - (int)piVar5) + -0x10;
    }
  }
  else {
    FUN_0040d3a0(iVar3);
    *(int *)(param_2 + -8) = (*(int *)(iVar3 + 8) - (int)piVar5) + iVar3;
    puVar4 = *(undefined4 **)(iVar3 + 4);
    *(undefined4 **)(param_2 + -0xc) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar5;
      FUN_0040d2f0(piVar5);
      return;
    }
  }
  FUN_0040d2f0(piVar5);
  return;
}



undefined4 __fastcall FUN_0040de80(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x2e0);
  while( true ) {
    while( true ) {
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      if (((uint)piVar1[1] >> 0xb & 1) == 0) break;
      piVar1 = (int *)piVar1[7];
    }
    if ((piVar1[0xb] == 0) && (piVar1[0xc] == 0)) break;
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[7];
    (**(code **)(iVar2 + 0x10))();
  }
  if ((piVar1[10] == 0) && (((uint)piVar1[1] >> 8 & 1) == 0)) {
    (**(code **)(*piVar1 + 0x1c))();
    return 1;
  }
  (**(code **)(*(int *)piVar1[3] + 0x3c))();
  return 1;
}



void FUN_0040def0(int param_1,void *param_2)

{
  void *_Src;
  
  _Src = *(void **)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x40))(_Src,param_2);
  memmove(param_2,_Src,*(size_t *)(param_1 + 0x24));
  *(void **)(param_1 + 0x10) = param_2;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x44))(_Src,param_2);
  return;
}



void __thiscall FUN_0040df30(int param_1,int *param_2,int *param_3,byte param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  mstring_t *extraout_ECX;
  mstring_t *pmVar7;
  undefined *puVar8;
  int local_178;
  undefined4 *local_174;
  undefined **ppuStack_170;
  mstring_t *pmStack_16c;
  mstring_t amStack_168 [20];
  undefined **ppuStack_154;
  undefined1 *puStack_150;
  undefined1 auStack_14c [20];
  undefined **ppuStack_138;
  undefined1 *puStack_134;
  undefined1 auStack_130 [20];
  undefined **ppuStack_11c;
  undefined1 *puStack_118;
  undefined1 auStack_114 [20];
  undefined **ppuStack_100;
  undefined1 *puStack_fc;
  undefined1 auStack_f8 [32];
  undefined **ppuStack_d8;
  undefined1 *puStack_d4;
  undefined1 auStack_d0 [32];
  undefined **ppuStack_b0;
  undefined1 *puStack_ac;
  undefined1 auStack_a8 [80];
  undefined **local_58;
  undefined1 *local_54;
  undefined1 local_50 [80];
  
  prism::message("Items in memory manager %p:",param_1);
  prism::message("%-50.50s %-14.14s %8.8s %-*.*s Ref Lck Fix Flags",&DAT_00414f70,&DAT_00414f78,
                 "Itemsize",10,10,"Pos/Offs");
  local_174 = (undefined4 *)(param_1 + 0x13c);
  local_178 = 0x67;
  do {
    for (piVar1 = (int *)*local_174; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[6]) {
      if (piVar1[0x10] == 0) {
        local_54 = local_50;
        local_58 = &PTR_LAB_00414e38;
        local_50[0] = 0;
        uVar3 = (**(code **)(*piVar1 + 4))(0x32);
        FUN_0040d4d0(&local_58,uVar3);
        puStack_fc = auStack_f8;
        ppuStack_100 = &PTR_LAB_00414e48;
        auStack_f8[0] = 0;
        puVar4 = (undefined4 *)(**(code **)(*(int *)piVar1[3] + 0x1c))();
        prism::mstring_t::copy((mstring_t *)&ppuStack_100,(string *)*puVar4,0,0,0xe);
        puStack_118 = auStack_114;
        ppuStack_11c = &PTR_LAB_00414e58;
        auStack_114[0] = 0;
        FUN_0040d560(&ppuStack_11c,piVar1);
        puStack_150 = auStack_14c;
        uVar5 = piVar1[9];
        ppuStack_154 = &PTR_LAB_00414e58;
        auStack_14c[0] = 0;
        if (uVar5 < 0x2800) {
          puVar8 = &DAT_00414de4;
          pmVar7 = (mstring_t *)&ppuStack_154;
        }
        else {
          pmVar7 = extraout_ECX;
          if (uVar5 < 0xa00000) {
            uVar5 = uVar5 >> 10;
            puVar8 = &DAT_00414ddc;
          }
          else {
            uVar5 = uVar5 >> 0x14;
            puVar8 = &DAT_00414dd4;
          }
        }
        prism::mstring_t::printf(pmVar7,(char *)&ppuStack_154,puVar8,uVar5);
        prism::message("%-50.50s %-14.14s %8.8s %-*p %3u %3u %3u %s",local_54,puStack_fc,puStack_150
                       ,10,piVar1[4],piVar1[10],piVar1[0xb],piVar1[0xc],puStack_118);
        *param_3 = *param_3 + piVar1[9];
        *param_2 = *param_2 + 1;
        if ((param_4 & 1) != 0) {
          piVar2 = (int *)piVar1[0x15];
          while (piVar2 != (int *)0x0) {
            puStack_ac = auStack_a8;
            ppuStack_b0 = &PTR_LAB_00414e38;
            auStack_a8[0] = 0;
            uVar3 = (**(code **)(*piVar2 + 4))(0x30);
            FUN_0040d4d0(&ppuStack_b0,uVar3);
            puStack_d4 = auStack_d0;
            ppuStack_d8 = &PTR_LAB_00414e48;
            auStack_d0[0] = 0;
            puVar4 = (undefined4 *)(**(code **)(*(int *)piVar1[3] + 0x1c))();
            prism::mstring_t::copy((mstring_t *)&ppuStack_d8,(string *)*puVar4,0,0,0xe);
            puStack_134 = auStack_130;
            ppuStack_138 = &PTR_LAB_00414e58;
            auStack_130[0] = 0;
            FUN_0040d560(&ppuStack_138,piVar1);
            uVar5 = piVar2[9];
            pmStack_16c = amStack_168;
            ppuStack_170 = &PTR_LAB_00414e58;
            amStack_168[0] = (mstring_t)0x0;
            pmVar7 = pmStack_16c;
            if (uVar5 < 0x2800) {
              puVar8 = &DAT_00414de4;
            }
            else if (uVar5 < 0xa00000) {
              uVar5 = uVar5 >> 10;
              puVar8 = &DAT_00414ddc;
            }
            else {
              uVar5 = uVar5 >> 0x14;
              puVar8 = &DAT_00414dd4;
              pmVar7 = (mstring_t *)&ppuStack_170;
            }
            prism::mstring_t::printf(pmVar7,(char *)&ppuStack_170,puVar8,uVar5);
            iVar6 = piVar2[4];
            if (((uint)piVar2[1] >> 2 & 1) != 0) {
              iVar6 = iVar6 - piVar1[4];
            }
            prism::message("+ %-48.48s %-14.14s %8.8s %-*.*Iu %3u %3u %3u %s",puStack_ac,puStack_d4,
                           pmStack_16c,10,10,iVar6,piVar2[10],piVar2[0xb],piVar2[0xc],puStack_134);
            piVar2 = (int *)piVar2[0x17];
            ppuStack_170 = &PTR_LAB_00413f00;
            pmStack_16c = (mstring_t *)0x0;
            ppuStack_138 = &PTR_LAB_00413f00;
            puStack_134 = (undefined1 *)0x0;
            ppuStack_d8 = &PTR_LAB_00413f00;
            puStack_d4 = (undefined1 *)0x0;
            ppuStack_b0 = &PTR_LAB_00413f00;
            puStack_ac = (undefined1 *)0x0;
          }
        }
        ppuStack_154 = &PTR_LAB_00413f00;
        puStack_150 = (undefined1 *)0x0;
        ppuStack_11c = &PTR_LAB_00413f00;
        puStack_118 = (undefined1 *)0x0;
        ppuStack_100 = &PTR_LAB_00413f00;
        puStack_fc = (undefined1 *)0x0;
      }
    }
    local_174 = local_174 + 1;
    local_178 = local_178 + -1;
  } while (local_178 != 0);
  return;
}



void __thiscall FUN_0040e2d0(int param_1,int *param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  mstring_t *extraout_ECX;
  mstring_t *pmVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  undefined **ppuStack_170;
  mstring_t *pmStack_16c;
  mstring_t amStack_168 [20];
  undefined **ppuStack_154;
  undefined1 *puStack_150;
  undefined1 auStack_14c [20];
  undefined **ppuStack_138;
  undefined1 *puStack_134;
  undefined1 auStack_130 [20];
  undefined **ppuStack_11c;
  undefined1 *puStack_118;
  undefined1 auStack_114 [20];
  undefined **ppuStack_100;
  undefined1 *puStack_fc;
  undefined1 auStack_f8 [32];
  undefined **ppuStack_d8;
  undefined1 *puStack_d4;
  undefined1 auStack_d0 [32];
  undefined **ppuStack_b0;
  undefined1 *puStack_ac;
  undefined1 auStack_a8 [80];
  undefined **local_58;
  undefined1 *local_54;
  undefined1 local_50 [80];
  
  prism::message("Items in memory-LRU for memory manager %p:",param_1);
  prism::message("%-50.50s %-14.14s %8.8s %-*.*s Flags",&DAT_00414f70,&DAT_00414f78,"Itemsize",10,10
                 ,"Pos/Offs");
  piVar7 = *(int **)(param_1 + 0x2dc);
  if (piVar7 != (int *)0x0) {
    do {
      local_54 = local_50;
      local_58 = &PTR_LAB_00414e38;
      local_50[0] = 0;
      uVar1 = (**(code **)(*piVar7 + 4))(0x32);
      FUN_0040d4d0(&local_58,uVar1);
      puStack_fc = auStack_f8;
      ppuStack_100 = &PTR_LAB_00414e48;
      auStack_f8[0] = 0;
      puVar2 = (undefined4 *)(**(code **)(*(int *)piVar7[3] + 0x1c))();
      prism::mstring_t::copy((mstring_t *)&ppuStack_100,(string *)*puVar2,0,0,0xe);
      puStack_134 = auStack_130;
      ppuStack_138 = &PTR_LAB_00414e58;
      auStack_130[0] = 0;
      FUN_0040d560(&ppuStack_138,piVar7);
      puStack_150 = auStack_14c;
      uVar3 = piVar7[9];
      ppuStack_154 = &PTR_LAB_00414e58;
      auStack_14c[0] = 0;
      if (uVar3 < 0x2800) {
        puVar8 = &DAT_00414de4;
        pmVar5 = (mstring_t *)&ppuStack_154;
      }
      else {
        pmVar5 = extraout_ECX;
        if (uVar3 < 0xa00000) {
          uVar3 = uVar3 >> 10;
          puVar8 = &DAT_00414ddc;
        }
        else {
          uVar3 = uVar3 >> 0x14;
          puVar8 = &DAT_00414dd4;
        }
      }
      prism::mstring_t::printf(pmVar5,(char *)&ppuStack_154,puVar8,uVar3);
      prism::message("%-50.50s %-14.14s %8.8s %-*p %s",local_54,puStack_fc,puStack_150,10,piVar7[4],
                     puStack_134);
      *param_3 = *param_3 + piVar7[9];
      *param_2 = *param_2 + 1;
      if (((param_4 & 1) != 0) && (piVar6 = (int *)piVar7[0x15], piVar6 != (int *)0x0)) {
        do {
          puStack_ac = auStack_a8;
          ppuStack_b0 = &PTR_LAB_00414e38;
          auStack_a8[0] = 0;
          uVar1 = (**(code **)(*piVar6 + 4))(0x30);
          FUN_0040d4d0(&ppuStack_b0,uVar1);
          puStack_d4 = auStack_d0;
          ppuStack_d8 = &PTR_LAB_00414e48;
          auStack_d0[0] = 0;
          puVar2 = (undefined4 *)(**(code **)(*(int *)piVar7[3] + 0x1c))();
          prism::mstring_t::copy((mstring_t *)&ppuStack_d8,(string *)*puVar2,0,0,0xe);
          puStack_118 = auStack_114;
          ppuStack_11c = &PTR_LAB_00414e58;
          auStack_114[0] = 0;
          FUN_0040d560(&ppuStack_11c,piVar7);
          uVar3 = piVar6[9];
          pmStack_16c = amStack_168;
          ppuStack_170 = &PTR_LAB_00414e58;
          amStack_168[0] = (mstring_t)0x0;
          pmVar5 = pmStack_16c;
          if (uVar3 < 0x2800) {
            puVar8 = &DAT_00414de4;
          }
          else if (uVar3 < 0xa00000) {
            uVar3 = uVar3 >> 10;
            puVar8 = &DAT_00414ddc;
          }
          else {
            uVar3 = uVar3 >> 0x14;
            puVar8 = &DAT_00414dd4;
            pmVar5 = (mstring_t *)&ppuStack_170;
          }
          prism::mstring_t::printf(pmVar5,(char *)&ppuStack_170,puVar8,uVar3);
          iVar4 = piVar6[4];
          if (((uint)piVar6[1] >> 2 & 1) != 0) {
            iVar4 = iVar4 - piVar7[4];
          }
          prism::message("+ %-48.48s %-14.14s %8.8s %-*.*Iu %s",puStack_ac,puStack_d4,pmStack_16c,10
                         ,10,iVar4,puStack_134);
          piVar6 = (int *)piVar6[0x17];
          ppuStack_170 = &PTR_LAB_00413f00;
          pmStack_16c = (mstring_t *)0x0;
          ppuStack_11c = &PTR_LAB_00413f00;
          puStack_118 = (undefined1 *)0x0;
          ppuStack_d8 = &PTR_LAB_00413f00;
          puStack_d4 = (undefined1 *)0x0;
          ppuStack_b0 = &PTR_LAB_00413f00;
          puStack_ac = (undefined1 *)0x0;
        } while (piVar6 != (int *)0x0);
      }
      piVar7 = (int *)piVar7[8];
      ppuStack_154 = &PTR_LAB_00413f00;
      puStack_150 = (undefined1 *)0x0;
      ppuStack_138 = &PTR_LAB_00413f00;
      puStack_134 = (undefined1 *)0x0;
      ppuStack_100 = &PTR_LAB_00413f00;
      puStack_fc = (undefined1 *)0x0;
    } while (piVar7 != (int *)0x0);
  }
  return;
}



void __fastcall FUN_0040e650(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)(**(code **)p3core_system_new_vector_exref)(*(int *)(param_1 + 4) * 0x60 + 8);
  piVar1 = piVar3 + 2;
  *piVar3 = (int)piVar1;
  iVar2 = *(int *)(param_1 + 4) + -1;
  iVar5 = 0;
  if (iVar2 != 0) {
    iVar4 = iVar2;
    piVar3 = piVar1;
    do {
      iVar4 = iVar4 + -1;
      *piVar3 = (int)(piVar3 + 0x18);
      piVar3 = piVar3 + 0x18;
      iVar5 = iVar2;
    } while (iVar4 != 0);
  }
  piVar1[iVar5 * 0x18] = 0;
  return;
}



void __fastcall FUN_0040e6a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)(**(code **)p3core_system_new_vector_exref)(*(int *)(param_1 + 4) * 0x70 + 8);
  piVar1 = piVar3 + 2;
  *piVar3 = (int)piVar1;
  iVar2 = *(int *)(param_1 + 4) + -1;
  iVar5 = 0;
  if (iVar2 != 0) {
    piVar3 = piVar1;
    iVar4 = iVar2;
    do {
      iVar4 = iVar4 + -1;
      *piVar3 = (int)(piVar3 + 0x1c);
      piVar3 = piVar3 + 0x1c;
      iVar5 = iVar2;
    } while (iVar4 != 0);
  }
  piVar1[iVar5 * 0x1c] = 0;
  return;
}



uint __thiscall FUN_0040e6f0(int param_1,string *param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined **local_48;
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  if (param_3 == 0) {
    local_44 = local_40;
    local_48 = &PTR_LAB_00414e08;
    local_40[0] = 0;
    prism::v_get_extension(param_2,(mstring_t *)&local_48);
    uVar5 = *(uint *)(param_1 + 0x10);
    if (uVar5 != 0) {
      iVar4 = uVar5 * 4;
      param_3 = uVar5;
      do {
        param_3 = param_3 - 1;
        iVar4 = iVar4 + -4;
        if (*(uint *)(param_1 + 0x10) <= param_3) {
          prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                              "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h"
                              ,0x539,"unknown fn");
        }
        piVar1 = *(int **)(*(int *)(param_1 + 0xc) + iVar4);
        cVar2 = (**(code **)(*piVar1 + 4))(param_2,&local_44);
        if (cVar2 != '\0') {
          iVar3 = (**(code **)(*piVar1 + 8))(param_2,&local_44);
          if (iVar3 != 0) {
            return iVar3;
          }
          prism::error("[mem] The resource \'%s\' type-guess failed.",*(undefined4 *)param_2);
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    prism::error("[mem] Even the fall-back loader refused the resource \'%s\'!",
                 *(undefined4 *)param_2);
    param_3 = 0;
  }
  return param_3;
}



void __fastcall FUN_0040e830(int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int local_8;
  
  uVar7 = 0;
  if (*(int *)(param_1 + 0x11c) != 0) {
    do {
      iVar6 = 0;
      local_8 = 0;
      if (*(uint *)(param_1 + 0x11c) <= uVar7) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      piVar8 = *(int **)(*(int *)(param_1 + 0x118) + uVar7 * 8);
      if (piVar8 != (int *)0x0) {
        do {
          if (((int *)piVar8[1] == (int *)0x0) || (bVar3 = false, *(int **)piVar8[1] == piVar8)) {
            bVar3 = true;
          }
          if ((*piVar8 == 0) || (*(int **)(*piVar8 + 4) == piVar8)) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (!bVar3) {
            prism::error("[mem] Memory block sequence corrupted after %p",piVar8);
          }
          if (!bVar2) {
            prism::error("[mem] Memory block sequence corrupted before %p",piVar8);
          }
          piVar1 = (int *)piVar8[1];
          uVar4 = (piVar8[2] & 0xfffffffeU) + 0x10;
          if (piVar1 == (int *)0x0) {
            uVar5 = uVar4;
LAB_0040e8fc:
            if (uVar5 - uVar4 < 0x18) {
              uVar4 = uVar5;
            }
          }
          else {
            uVar5 = (int)piVar1 - (int)piVar8;
            if (uVar4 <= (uint)((int)piVar1 - (int)piVar8)) goto LAB_0040e8fc;
          }
          iVar6 = local_8 + uVar4;
          if (!bVar3) {
            return;
          }
          if (!bVar2) {
            return;
          }
          piVar8 = piVar1;
          local_8 = iVar6;
        } while (piVar1 != (int *)0x0);
      }
      if (*(uint *)(param_1 + 0x11c) <= uVar7) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      if (iVar6 == *(int *)(*(int *)(param_1 + 0x118) + 4 + uVar7 * 8)) {
        prism::message("[mem] integrity check passed!");
      }
      else {
        if (*(uint *)(param_1 + 0x11c) <= uVar7) {
          prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                              "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h"
                              ,0x539,"unknown fn");
        }
        prism::error("[mem] There is some uncounted memory - sum of sizes %Iu should be %Iu.",iVar6,
                     *(undefined4 *)(*(int *)(param_1 + 0x118) + 4 + uVar7 * 8));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x11c));
  }
  return;
}



void __thiscall FUN_0040e9e0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  mstring_t *extraout_ECX;
  mstring_t *pmVar5;
  uint uVar6;
  undefined *puVar7;
  uint local_d8;
  undefined **local_d0;
  undefined1 *local_cc;
  undefined1 local_c8 [16];
  undefined **ppuStack_b8;
  undefined1 *puStack_b4;
  undefined1 auStack_b0 [20];
  undefined **ppuStack_9c;
  undefined1 *puStack_98;
  undefined1 auStack_94 [20];
  undefined **ppuStack_80;
  undefined1 *puStack_7c;
  undefined1 auStack_78 [32];
  undefined **local_58;
  undefined1 *local_54;
  undefined1 local_50 [80];
  
  prism::message("Blocks in memory manager %p:",param_1);
  prism::message("%-50.50s %-14.14s %8.8s %-*.*s Flags",&DAT_00414f70,&DAT_00414f78,"Itemsize",10,10
                 ,"Pos/Offs");
  local_d8 = 0;
  if (*(int *)(param_1 + 0x11c) != 0) {
    do {
      local_cc = local_c8;
      local_d0 = &PTR_LAB_00414e28;
      local_c8[0] = 0;
      if (*(uint *)(param_1 + 0x11c) <= local_d8) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      pmVar5 = *(mstring_t **)(param_1 + 0x118);
      uVar6 = *(uint *)(pmVar5 + local_d8 * 8 + 4);
      if (uVar6 < 0x2800) {
        puVar7 = &DAT_00414de4;
      }
      else if (uVar6 < 0xa00000) {
        uVar6 = uVar6 >> 10;
        puVar7 = &DAT_00414ddc;
      }
      else {
        uVar6 = uVar6 >> 0x14;
        puVar7 = &DAT_00414dd4;
        pmVar5 = (mstring_t *)&local_d0;
      }
      prism::mstring_t::printf(pmVar5,(char *)&local_d0,puVar7,uVar6);
      if (*(uint *)(param_1 + 0x11c) <= local_d8) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      prism::message("---- memory pool %u (memory %p, size %s) ----",local_d8,
                     *(undefined4 *)(*(int *)(param_1 + 0x118) + local_d8 * 8),local_cc);
      if (*(uint *)(param_1 + 0x11c) <= local_d8) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      for (uVar6 = *(int *)(*(int *)(param_1 + 0x118) + local_d8 * 8) + 7U & 0xfffffff8; uVar6 != 0;
          uVar6 = *(uint *)(uVar6 + 4)) {
        if (((~*(byte *)(uVar6 + 8) & 1) == 0) &&
           (piVar1 = *(int **)(uVar6 + 0xc), piVar1 != (int *)0x0)) {
          local_54 = local_50;
          local_58 = &PTR_LAB_00414e38;
          local_50[0] = 0;
          uVar2 = (**(code **)(*piVar1 + 4))(0x32);
          FUN_0040d4d0(&local_58,uVar2);
          puStack_7c = auStack_78;
          ppuStack_80 = &PTR_LAB_00414e48;
          auStack_78[0] = 0;
          puVar3 = (undefined4 *)(**(code **)(*(int *)piVar1[3] + 0x1c))();
          prism::mstring_t::copy((mstring_t *)&ppuStack_80,(string *)*puVar3,0,0,0xe);
          puStack_98 = auStack_94;
          ppuStack_9c = &PTR_LAB_00414e58;
          auStack_94[0] = 0;
          FUN_0040d560(&ppuStack_9c,piVar1);
          puStack_b4 = auStack_b0;
          ppuStack_b8 = &PTR_LAB_00414e58;
          auStack_b0[0] = 0;
          uVar4 = piVar1[9];
          if (uVar4 < 0x2800) {
            puVar7 = &DAT_00414de4;
            pmVar5 = (mstring_t *)&ppuStack_b8;
          }
          else {
            pmVar5 = extraout_ECX;
            if (uVar4 < 0xa00000) {
              uVar4 = uVar4 >> 10;
              puVar7 = &DAT_00414ddc;
            }
            else {
              uVar4 = uVar4 >> 0x14;
              puVar7 = &DAT_00414dd4;
            }
          }
          prism::mstring_t::printf(pmVar5,(char *)&ppuStack_b8,puVar7,uVar4);
          prism::message("%-50.50s %-14.14s %8.8s %-*p %3u %3u %3u %s",local_54,puStack_7c,
                         puStack_b4,10,piVar1[4],piVar1[10],piVar1[0xb],piVar1[0xc],puStack_98);
          *param_3 = *param_3 + piVar1[9];
          *param_2 = *param_2 + 1;
          ppuStack_b8 = &PTR_LAB_00413f00;
          puStack_b4 = (undefined1 *)0x0;
          ppuStack_9c = &PTR_LAB_00413f00;
          puStack_98 = (undefined1 *)0x0;
          ppuStack_80 = &PTR_LAB_00413f00;
          puStack_7c = (undefined1 *)0x0;
          local_58 = &PTR_LAB_00413f00;
          local_54 = (undefined1 *)0x0;
        }
      }
      local_d8 = local_d8 + 1;
    } while (local_d8 < *(uint *)(param_1 + 0x11c));
  }
  return;
}



int * __thiscall FUN_0040ed00(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  piVar1 = piVar2 + *(int *)(param_1 + 8) * 2;
  if (piVar2 != piVar1) {
    do {
      if ((*piVar2 == *param_2) && (piVar2[1] == param_2[1])) {
        return piVar2;
      }
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
  }
  return (int *)0x0;
}



void __fastcall FUN_0040ed30(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_1[2] == 0) {
    iVar1 = FUN_0040e650();
    param_1[2] = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0;
    *param_1 = param_1[1] * 0x60 + -0x60 + *(int *)param_1[2];
  }
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_0040e650();
    puVar2[1] = param_1[2];
    param_1[2] = (int)puVar2;
    piVar3 = (int *)*puVar2;
    *param_1 = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  *param_1 = *piVar3;
  return;
}



void __fastcall FUN_0040ed90(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_1[2] == 0) {
    iVar1 = FUN_0040e6a0();
    param_1[2] = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0;
    *param_1 = param_1[1] * 0x70 + -0x70 + *(int *)param_1[2];
  }
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_0040e6a0();
    puVar2[1] = param_1[2];
    param_1[2] = (int)puVar2;
    piVar3 = (int *)*puVar2;
    *param_1 = (int)piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  *param_1 = *piVar3;
  return;
}



undefined4 __thiscall FUN_0040ede0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_1[2];
  if (param_2 <= uVar2) {
    while (param_2 < uVar2) {
      uVar2 = uVar2 - 1;
      if ((uint)param_1[2] <= uVar2) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
    }
    param_1[2] = param_2;
    return 1;
  }
  uVar2 = (**(code **)(*param_1 + 8))();
  if (uVar2 < param_2) {
    (**(code **)(*param_1 + 0xc))(param_2);
    uVar2 = (**(code **)(*param_1 + 8))();
    if (uVar2 < param_2) {
      return 0;
    }
  }
  uVar2 = param_1[2];
  param_1[2] = param_2;
  for (; uVar2 < param_2; uVar2 = uVar2 + 1) {
    if ((uint)param_1[2] <= uVar2) {
      prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                          "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                          0x539,"unknown fn");
    }
    puVar1 = (undefined4 *)(param_1[1] + uVar2 * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
    }
  }
  return 1;
}



undefined4 FUN_0040eeb0(int param_1,unit_descriptor_t *param_2)

{
  unit_system_t *this;
  unit_descriptor_t *puVar1;
  unit_base_t *local_4;
  
  puVar1 = param_2;
  this = (unit_system_t *)get_engine_usystem();
  local_4 = prism::unit_system_t::create_unit(this,puVar1);
  if (local_4 == (unit_base_t *)0x0) {
    prism::error("[mem] The resource \'%s\' unit-creation failed.",**(undefined4 **)param_2);
    return 0;
  }
  FUN_00406960(&local_4);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(param_1);
  return 1;
}



void __thiscall FUN_0040ef10(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 8))();
  if (cVar1 == '\0') {
    (**(code **)*param_2)(0);
    *param_2 = *(int *)(param_1 + 0x124);
    *(int **)(param_1 + 0x124) = param_2;
    return;
  }
  (**(code **)*param_2)();
  *param_2 = *(int *)(param_1 + 0x130);
  *(int **)(param_1 + 0x130) = param_2;
  return;
}



void FUN_0040ef60(int param_1,undefined4 param_2)

{
  int local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (param_1 == 0) {
    FUN_0040e9e0(&local_8,&local_4,param_2);
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 2) {
        prism::error("[mem] Unknown log_dump mode %d",param_1);
        return;
      }
      FUN_0040e2d0(&local_8,&local_4,param_2);
      if (local_8 == 0) {
        return;
      }
      prism::message("Memory LRU contains %u entries, %Iu bytes occupied",local_8,local_4);
      return;
    }
    FUN_0040df30(&local_8,&local_4,param_2);
  }
  if (local_8 != 0) {
    prism::message("%u entries, %Iu bytes occupied",local_8,local_4);
  }
  return;
}



int __thiscall FUN_0040f0e0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 8) <= param_2) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  uVar2 = param_2;
  if (param_2 < *(int *)(param_1 + 8) - 1U) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 8);
      *puVar1 = puVar1[2];
      puVar1[1] = puVar1[3];
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(int *)(param_1 + 8) - 1U);
  }
  FUN_0040ede0(*(int *)(param_1 + 8) + -1);
  return *(int *)(param_1 + 4) + -8 + param_2 * 8;
}



undefined4 __thiscall FUN_0040f150(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_1[2];
  if (param_2 <= uVar1) {
    while (param_2 < uVar1) {
      uVar1 = uVar1 - 1;
      if ((uint)param_1[2] <= uVar1) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
    }
    param_1[2] = param_2;
    return 1;
  }
  uVar1 = (**(code **)(*param_1 + 8))();
  if (uVar1 < param_2) {
    (**(code **)(*param_1 + 0xc))(param_2);
    uVar1 = (**(code **)(*param_1 + 8))();
    if (uVar1 < param_2) {
      return 0;
    }
  }
  uVar1 = param_1[2];
  param_1[2] = param_2;
  for (; uVar1 < param_2; uVar1 = uVar1 + 1) {
    if ((uint)param_1[2] <= uVar1) {
      prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                          "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                          0x539,"unknown fn");
    }
  }
  return 1;
}



undefined4 __thiscall
FUN_0040f210(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = param_2;
  switch(param_2) {
  case 4:
    iVar8 = 0;
    break;
  case 5:
    iVar8 = 1;
    break;
  case 6:
    iVar8 = 2;
    break;
  case 7:
    iVar8 = 3;
  }
  uVar7 = (iVar8 != 0) - 1 & 0x50 | param_5;
  if (((uVar7 & 0x40) == 0) && (piVar2 = (int *)FUN_0040d210(param_3), piVar2 != (int *)0x0)) {
    FUN_0040d8d0(piVar2,param_4);
    if ((uVar7 & 0x10) != 0) {
      piVar2[1] = piVar2[1] | 0x10;
    }
    if ((param_5 & 2) != 0) {
      piVar2[1] = piVar2[1] | 2;
      (**(code **)(*piVar2 + 0x10))();
    }
    piVar2[10] = piVar2[10] + 1;
    uVar3 = FUN_0040d800(param_2,piVar2);
    return uVar3;
  }
  if (iVar8 == 0) {
    iVar4 = FUN_0040ed30();
    if (iVar4 == 0) goto LAB_0040f2f2;
    iVar4 = FUN_00410bd0(param_1);
LAB_0040f2e8:
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x28) = 1;
      if ((uVar7 >> 4 & 1) == 0) {
        uVar5 = *(uint *)(iVar4 + 4) & 0xffffffef;
      }
      else {
        uVar5 = *(uint *)(iVar4 + 4) | 0x10;
      }
      *(uint *)(iVar4 + 4) = uVar5;
      if ((uVar7 >> 6 & 1) == 0) {
        uVar5 = uVar5 & 0xffffffbf;
      }
      else {
        uVar5 = uVar5 | 0x40;
      }
      *(uint *)(iVar4 + 4) = uVar5;
      if ((param_5 & 2) == 0) {
        uVar5 = uVar5 & 0xfffffffd;
      }
      else {
        uVar5 = uVar5 | 2;
      }
      *(uint *)(iVar4 + 4) = uVar5;
      uVar3 = FUN_0040e6f0(param_3,param_4);
      cVar1 = FUN_0040eeb0(iVar4,uVar3);
      if (cVar1 == '\0') {
        *(undefined4 *)(iVar4 + 0x28) = 0;
        FUN_0040ef10(iVar4);
        return 0;
      }
      iVar6 = FUN_0040d2b0(iVar4);
      iVar8 = *(int *)(param_1 + 0x13c + iVar6 * 4);
      piVar2 = (int *)(param_1 + 0x13c + iVar6 * 4);
      *(int *)(iVar4 + 0x18) = iVar8;
      if (iVar8 != 0) {
        *(int *)(*piVar2 + 0x14) = iVar4;
      }
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *piVar2 = iVar4;
      uVar3 = FUN_0040d800(param_2,iVar4);
      return uVar3;
    }
  }
  else {
    iVar4 = FUN_0040ed90();
    if (iVar4 != 0) {
      iVar4 = FUN_00410cc0(param_1,param_3);
      goto LAB_0040f2e8;
    }
  }
  if (iVar8 != 0) {
    prism::error("[mem] Failed to allocate additional resource \'%s\'.",*param_3);
    return 0;
  }
LAB_0040f2f2:
  prism::error("[mem] Failed to allocate additional anonymous resource.");
  return 0;
}



int __thiscall FUN_0040f400(int param_1,int *param_2)

{
  unit_base_t *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  
  (**(code **)(*(int *)param_2[3] + 0x34))(param_2);
  puVar1 = (unit_base_t *)param_2[3];
  if (puVar1 != (unit_base_t *)0x0) {
    (**(code **)(*(int *)puVar1 + 4))();
    *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
    if (*(short *)(puVar1 + 4) == 0) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
  }
  param_2[3] = 0;
  cVar4 = (**(code **)(*param_2 + 8))();
  if (cVar4 != '\0') {
    if (((uint)param_2[1] >> 6 & 1) == 0) {
      uVar5 = (uint)param_2[0x18] % 0x65;
    }
    else {
      uVar5 = 0x65;
    }
  }
  else {
    uVar5 = 0x66;
  }
  iVar2 = param_2[6];
  if (*(int **)(param_1 + 0x13c + uVar5 * 4) == param_2) {
    *(int *)(param_1 + 0x13c + uVar5 * 4) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
  }
  else {
    *(int *)(param_2[5] + 0x18) = iVar2;
    iVar3 = *(int *)(param_2[5] + 0x18);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0x14) = param_2[5];
    }
  }
  if (cVar4 != '\0') {
    (**(code **)*param_2)(0);
    *param_2 = *(int *)(param_1 + 0x130);
    *(int **)(param_1 + 0x130) = param_2;
    return iVar2;
  }
  (**(code **)*param_2)();
  *param_2 = *(int *)(param_1 + 0x124);
  *(int **)(param_1 + 0x124) = param_2;
  return iVar2;
}



void __thiscall FUN_0040f4f0(int param_1,int param_2,unit_descriptor_t *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  unit_descriptor_t *puVar6;
  int iVar7;
  unit_descriptor_t *puVar8;
  int *local_c;
  int local_8;
  
  local_c = (int *)(param_1 + 0x13c);
  local_8 = 0x67;
  do {
    iVar7 = *local_c;
    while (iVar3 = iVar7, iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 4);
      iVar7 = *(int *)(iVar3 + 0x18);
      if (((((uVar1 >> 0xb & 1) == 0) && (*(int *)(iVar3 + 0x28) == 0)) && ((uVar1 >> 2 & 1) == 0))
         && ((uVar1 >> 8 & 1) == 0)) {
        if ((param_2 == -1) || (*(int *)(iVar3 + 0x34) == param_2)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (param_3 == (unit_descriptor_t *)0x0) {
LAB_0040f56e:
          bVar5 = true;
        }
        else {
          puVar8 = param_3;
          puVar6 = (unit_descriptor_t *)(**(code **)(**(int **)(iVar3 + 0xc) + 0x1c))();
          bVar4 = prism::unit_system_t::inherits_from(puVar6,puVar8);
          bVar5 = false;
          if (bVar4) goto LAB_0040f56e;
        }
        if ((bVar2) && (bVar5)) {
          iVar7 = FUN_0040f400(iVar3);
        }
      }
    }
    local_c = local_c + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      return;
    }
  } while( true );
}



void __thiscall FUN_0040f5b0(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_0040d700(*param_2);
  iVar1 = *param_2;
  FUN_0040d700(iVar1);
  FUN_0040f0e0(iVar1 - *(int *)(param_1 + 4) >> 3);
  return;
}



int __thiscall FUN_0040f5e0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 8) <= param_2) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  uVar2 = param_2;
  if (param_2 < *(int *)(param_1 + 8) - 1U) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4);
      *puVar1 = puVar1[1];
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(int *)(param_1 + 8) - 1U);
  }
  FUN_0040f150(*(int *)(param_1 + 8) + -1);
  return *(int *)(param_1 + 4) + -4 + param_2 * 4;
}



undefined4 * __thiscall FUN_0040f680(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00415060;
  param_1[2] = 0;
  (**(code **)p3core_system_delete_vector_exref)(param_1[1]);
  param_1[1] = 0;
  *param_1 = &PTR_LAB_00414df8;
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_0040f700(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00415310;
  param_1[2] = &PTR_LAB_00415050;
  param_1[4] = 0;
  param_1[3] = param_1 + 5;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x45] = &PTR_FUN_00415060;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0x100;
  param_1[0x4d] = 0x100;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0xb6] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  puVar2 = param_1 + 0x4f;
  for (iVar1 = 0x67; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  return param_1;
}



void __fastcall FUN_0040f7c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00415310;
  iVar1 = param_1[0x4e];
  while (iVar1 != 0) {
    iVar1 = param_1[0x4e];
    param_1[0x4e] = *(undefined4 *)(iVar1 + 4);
    (**(code **)p3core_system_delete_vector_exref)(iVar1);
    iVar1 = param_1[0x4e];
  }
  iVar1 = param_1[0x4b];
  while (iVar1 != 0) {
    iVar1 = param_1[0x4b];
    param_1[0x4b] = *(undefined4 *)(iVar1 + 4);
    (**(code **)p3core_system_delete_vector_exref)(iVar1);
    iVar1 = param_1[0x4b];
  }
  param_1[0x45] = &PTR_FUN_00415060;
  param_1[0x47] = 0;
  (**(code **)p3core_system_delete_vector_exref)(param_1[0x46]);
  param_1[0x46] = 0;
  param_1[0x45] = &PTR_LAB_00414df8;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = &PTR_LAB_00415050;
  param_1[2] = &PTR_LAB_00414de8;
  return;
}



undefined4 __thiscall FUN_0040f880(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  char cVar2;
  
  param_2[2] = (param_3 & 0xfffffffc) - 0x10;
  *param_2 = 0;
  param_2[1] = 0;
  cVar2 = FUN_0040ede0(*(int *)(param_1 + 0x11c) + 1);
  if (cVar2 != '\0') {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x118) + -8 + *(int *)(param_1 + 0x11c) * 8);
    *puVar1 = param_2;
    puVar1[1] = param_3 & 0xfffffffc;
    if (*(int *)(param_1 + 0x118) + -8 + *(int *)(param_1 + 0x11c) * 8 != 0) {
      FUN_0040d2f0(param_2);
      return 1;
    }
  }
  prism::error("[mem] Failed to add memory pool.");
  return 0;
}



undefined4 FUN_0040f900(int param_1,uint param_2)

{
  int local_8;
  uint local_4;
  
  if (((*(byte *)(param_1 + 8) & 1) == 0) && (*(int *)(param_1 + 4) == 0)) {
    local_8 = param_1;
    local_4 = param_2 & 0xfffffffc;
    param_1 = FUN_0040ed00(&local_8);
    if (param_1 == 0) {
      prism::error("[mem] Tried to remove unregistered memory pool.");
      return 0;
    }
    FUN_0040f5b0(&param_1);
    return 1;
  }
  param_1 = 0;
  param_2 = 0;
  FUN_0040e9e0(&param_1,&param_2,0);
  if (param_1 != 0) {
    prism::message("%u entries, %Iu bytes occupied",param_1,param_2);
  }
  return 0;
}



void __thiscall FUN_0040f9c0(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_0040d760(*param_2);
  iVar1 = *param_2;
  FUN_0040d760(iVar1);
  FUN_0040f5e0(iVar1 - *(int *)(param_1 + 4) >> 2);
  return;
}



undefined4 __thiscall FUN_0040f9f0(undefined4 param_1,byte param_2)

{
  FUN_0040f7c0();
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



uint __thiscall FUN_0040fa10(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint extraout_EAX;
  uint extraout_EAX_00;
  
  if (*(char *)(param_2 + 0xc) != '\0') {
    prism::error("[mem] Attemp to register a resource loader for second time.");
    return extraout_EAX & 0xffffff00;
  }
  cVar2 = FUN_0040f150(*(int *)(param_1 + 0x10) + 1);
  if (cVar2 != '\0') {
    *(int *)(*(int *)(param_1 + 0xc) + -4 + *(int *)(param_1 + 0x10) * 4) = param_2;
    iVar1 = *(int *)(param_1 + 0xc) + -4 + *(int *)(param_1 + 0x10) * 4;
    if (iVar1 != 0) {
      *(undefined1 *)(param_2 + 0xc) = 1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  prism::error("[mem] Tried to register too many resource loaders at once (already %Iu of them).",
               *(undefined4 *)(param_1 + 0x10));
  return extraout_EAX_00 & 0xffffff00;
}



void __thiscall FUN_0040fa90(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (*(char *)(param_2 + 0xc) == '\0') {
    prism::error("[mem] Attempt to unregister a resource loader for second time.");
    return;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  piVar1 = piVar2 + *(int *)(param_1 + 0x10);
  if (piVar2 != piVar1) {
    while (*piVar2 != param_2) {
      piVar2 = piVar2 + 1;
      if (piVar2 == piVar1) {
        prism::error("[mem] Attempt to unregister an unknown resource loader.");
        return;
      }
    }
    if (piVar2 != (int *)0x0) {
      *(undefined1 *)(param_2 + 0xc) = 0;
      FUN_0040d760(piVar2);
      FUN_0040d760(piVar2);
      FUN_0040f5e0((int)piVar2 - *(int *)(param_1 + 0xc) >> 2);
      return;
    }
  }
  prism::error("[mem] Attempt to unregister an unknown resource loader.");
  return;
}



int * FUN_0040fb20(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *local_8;
  int local_4;
  
  piVar6 = param_2;
  if ((~*(byte *)(param_1 + 2) & 1) == 0) {
    iVar1 = param_1[3];
    uVar10 = param_1[2] & 0xfffffffe;
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x30) != 0)) || ((*(uint *)(iVar1 + 4) >> 0xb & 1) != 0))
    {
      piVar6 = (int *)param_1[1];
    }
    else {
      piVar6 = (int *)param_1[1];
      local_4 = iVar1;
      if (((piVar6 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) &&
         ((~*(byte *)(iVar2 + 8) & 1) != 0)) {
        FUN_0040d3a0(iVar2);
        if ((param_2[2] != 0) &&
           (piVar6 = (int *)(param_2[1] + -4 + param_2[2] * 4), *piVar6 == iVar2)) {
          param_2 = piVar6;
          FUN_0040f9c0(&param_2);
        }
        *(int *)(iVar2 + 0xc) = iVar1;
        *(int *)(iVar2 + 8) = param_1[2];
        piVar3 = (int *)param_1[1];
        FUN_0040def0(iVar1,iVar2 + 0x10);
        piVar6 = (int *)(iVar2 + 0x10 + uVar10);
        *piVar6 = iVar2;
        *(int **)(iVar2 + 4) = piVar6;
        piVar6[1] = (int)piVar3;
        *piVar3 = (int)piVar6;
        piVar6[2] = (int)piVar3 + (-0x10 - (int)piVar6);
        FUN_0040dd30(piVar6 + 4);
        return piVar6;
      }
      piVar8 = (int *)param_2[1];
      piVar9 = (int *)0x0;
      piVar3 = piVar8 + param_2[2];
      uVar5 = 0xffffffff;
      local_8 = (int *)0x0;
      if (piVar8 != piVar3) {
        do {
          uVar7 = *(uint *)(*piVar8 + 8) & 0xfffffffe;
          if ((uVar10 <= uVar7) && (uVar7 < uVar5)) {
            piVar9 = piVar8;
            uVar5 = uVar7;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != piVar3);
        local_8 = piVar9;
      }
      piVar3 = local_8;
      if ((piVar6 != (int *)0x0) && (local_8 != (int *)0x0)) {
        iVar1 = *local_8;
        FUN_0040d3a0(iVar1);
        *(int *)(iVar1 + 0xc) = local_4;
        *(int *)(iVar1 + 8) = param_1[2];
        FUN_0040def0(local_4,iVar1 + 0x10);
        piVar6 = *(int **)(iVar1 + 4);
        if ((int)piVar6 + (-uVar10 - iVar1) + -0x10 < 0x18) {
          FUN_0040f9c0(&local_8);
        }
        else {
          piVar8 = (int *)(iVar1 + 0x10 + uVar10);
          piVar8[1] = (int)piVar6;
          *piVar6 = (int)piVar8;
          *piVar8 = iVar1;
          *(int **)(iVar1 + 4) = piVar8;
          piVar8[2] = (piVar8[1] - (int)piVar8) + -0x10;
          FUN_0040d2f0(piVar8);
          *piVar3 = (int)piVar8;
        }
        iVar1 = *param_1;
        FUN_0040dd30(param_1 + 4);
        return *(int **)(iVar1 + 4);
      }
    }
    return piVar6;
  }
  piVar8 = (int *)param_2[1];
  uVar10 = param_2[2];
  piVar3 = piVar8 + uVar10;
  for (; piVar8 != piVar3; piVar8 = piVar8 + 1) {
    if ((int *)*piVar8 == param_1) goto LAB_0040fb81;
  }
  uVar5 = (**(code **)(*param_2 + 8))();
  if (uVar5 <= uVar10) {
    FUN_0040f5e0(0);
  }
  cVar4 = FUN_0040f150(piVar6[2] + 1);
  if (cVar4 != '\0') {
    *(int **)(piVar6[1] + -4 + piVar6[2] * 4) = param_1;
  }
LAB_0040fb81:
  return (int *)param_1[1];
}



void __thiscall FUN_0040fd30(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined **local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x11c) != 0) {
    do {
      local_18 = local_10;
      local_14 = 0;
      local_1c = &PTR_LAB_00415070;
      if (*(uint *)(param_1 + 0x11c) <= uVar2) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      for (iVar1 = *(int *)(*(int *)(param_1 + 0x118) + uVar2 * 8); iVar1 != 0;
          iVar1 = FUN_0040fb20(iVar1,&local_1c)) {
        if (((~*(byte *)(iVar1 + 8) & 1) != 0) && (param_2 <= (*(uint *)(iVar1 + 8) & 0xfffffffe)))
        {
          return;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x11c));
  }
  return;
}



int * __thiscall FUN_0040fdf0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  if (param_2 < 8) {
    param_2 = 8;
  }
  uVar6 = param_2 + 3 & 0xfffffffc;
  if (*(int *)(param_1 + 0x2d8) == 0) {
    FUN_0040de80();
  }
  uVar5 = *(uint *)(*(int *)(param_1 + 0x2d8) + 8);
  while ((uVar5 < uVar6 && (cVar3 = FUN_0040de80(), cVar3 != '\0'))) {
    uVar5 = *(uint *)(*(int *)(param_1 + 0x2d8) + 8);
  }
  if ((*(uint *)(*(int *)(param_1 + 0x2d8) + 8) < uVar6) &&
     (FUN_0040fd30(uVar6), *(uint *)(*(int *)(param_1 + 0x2d8) + 8) < uVar6)) {
    prism::v_abort_fail("[mem] unable to get an empty memory block...",".\\m_manager.cpp",0x451,
                        "unknown fn");
  }
  piVar4 = *(int **)(param_1 + 0x2d8);
  piVar8 = piVar4;
  for (piVar7 = (int *)piVar4[4]; (piVar7 != (int *)0x0 && (uVar6 <= (uint)piVar7[2]));
      piVar7 = (int *)piVar7[4]) {
    piVar8 = piVar7;
  }
  piVar7 = (int *)piVar8[5];
  if (piVar7 == (int *)0x0) {
    if (piVar4 == piVar8) {
      iVar1 = piVar4[4];
      *(int *)(param_1 + 0x2d8) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
    }
    else {
      *(int *)(piVar8[3] + 0x10) = piVar8[4];
      if (*(int *)(piVar8[3] + 0x10) != 0) {
        *(int *)(piVar8[4] + 0xc) = piVar8[3];
      }
    }
  }
  else {
    iVar1 = piVar7[4];
    piVar8[5] = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 0xc) = piVar8;
    }
    piVar8 = piVar7;
  }
  uVar5 = piVar8[2] - uVar6;
  if (0x17 < uVar5) {
    if (param_3 == 0) {
      piVar7 = (int *)((int)piVar8 + uVar5);
      puVar2 = (undefined4 *)piVar8[1];
      piVar8[2] = (int)piVar7 + (-0x10 - (int)piVar8);
      piVar7[1] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = piVar7;
      }
      *piVar7 = (int)piVar8;
      piVar8[1] = (int)piVar7;
      piVar4 = piVar8;
      piVar8 = piVar7;
    }
    else {
      piVar4 = (int *)((int)piVar8 + uVar6 + 0x10);
      piVar4[2] = uVar5 - 0x10;
      piVar7 = (int *)piVar8[1];
      piVar4[1] = (int)piVar7;
      if (piVar7 != (int *)0x0) {
        *piVar7 = (int)piVar4;
      }
      *piVar4 = (int)piVar8;
      piVar8[1] = (int)piVar4;
    }
    FUN_0040d2f0(piVar4);
    piVar8[2] = uVar6;
  }
  piVar8[3] = param_3;
  piVar8[2] = piVar8[2] | 1;
  *(uint *)(param_1 + 0x2ec) =
       *(int *)(param_1 + 0x2ec) + (uint)CARRY4(*(uint *)(param_1 + 0x2e8),uVar6);
  *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x2e8) + uVar6;
  return piVar8 + 4;
}



resource_unit_u * __thiscall FUN_00410010(resource_unit_u *param_1,byte param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_00415520;
  prism::resource_unit_u::~resource_unit_u(param_1);
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



resource_loader_t * __thiscall FUN_00410050(resource_loader_t *param_1,byte param_2)

{
  *(undefined ***)param_1 = &PTR_FUN_00415574;
  prism::resource_loader_t::~resource_loader_t(param_1);
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void FUN_00410080(void)

{
  FUN_0040fa10(&DAT_0044cec0);
  return;
}



void FUN_00410090(void)

{
  FUN_0040fa90(&DAT_0044cec0);
  return;
}



void FUN_004100a0(void)

{
  FUN_0040d930(0xffffffff,&PTR_PTR_0044a070);
  FUN_0040da20(0xffffffff,&PTR_PTR_0044a070);
  FUN_0040f4f0(0xffffffff,&PTR_PTR_0044a070);
  return;
}



void __thiscall FUN_00410100(resource_unit_u *param_1,c_item_t *param_2)

{
  prism::vprocess_t::unlock(DAT_0044c130);
  prism::resource_unit_u::unbind_item(param_1,param_2);
  return;
}



void __fastcall FUN_00410160(unit_base_t *param_1)

{
  prism::unit_base_t::_destroy_attributes(param_1,(unit_descriptor_t *)&PTR_PTR_0044a070);
                    // WARNING: Could not recover jumptable at 0x00410171. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::resource_unit_u::destroy((resource_unit_u *)param_1);
  return;
}



resource_unit_u * __fastcall FUN_004101d0(resource_unit_u *param_1)

{
  bool bVar1;
  unit_system_t *puVar2;
  resource_unit_u *this;
  
  puVar2 = prism::unit_system_t::get_system((byte)param_1[6] & 7);
  this = (resource_unit_u *)(**(code **)p3core_system_new_exref)(0x28);
  if (this != (resource_unit_u *)0x0) {
    prism::resource_unit_u::resource_unit_u(this,puVar2);
    *(undefined ***)this = &PTR_FUN_00415520;
    bVar1 = prism::resource_unit_u::_clone_to(param_1,this);
    if (bVar1) {
      bVar1 = prism::unit_base_t::_clone_attributes_to
                        ((unit_base_t *)param_1,(unit_descriptor_t *)&PTR_PTR_0044a070,
                         (unit_base_t *)this);
      if (bVar1) {
        return this;
      }
    }
    (**(code **)(*(int *)this + 4))();
  }
  return (resource_unit_u *)0x0;
}



int __fastcall FUN_00410240(int param_1)

{
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
}



int __thiscall FUN_00410250(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = ((*(int *)(param_1 + 0x18) - param_2) - 1U) % *(uint *)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0xc) <= uVar1) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  return uVar1 * 0x10 + *(int *)(param_1 + 8);
}



void __thiscall FUN_004102a0(int param_1,string *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  mstring_t *this;
  
  uVar2 = *(uint *)(param_1 + 0x18) % *(uint *)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0xc) <= uVar2) {
    prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                        "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",0x539
                        ,"unknown fn");
  }
  this = (mstring_t *)(uVar2 * 0x10 + *(int *)(param_1 + 8));
  prism::mstring_t::copy(this,param_2,0,0,0xffffffff);
  *(undefined4 *)(this + 0xc) = param_3;
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) == uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  iVar1 = *(int *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = iVar1;
  if (uVar2 <= *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) - uVar2;
    *(uint *)(param_1 + 0x18) = iVar1 - uVar2;
  }
  return;
}



undefined4 __thiscall FUN_00410330(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = param_1[2];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      iVar3 = uVar2 << 4;
      do {
        uVar2 = uVar2 - 1;
        iVar3 = iVar3 + -0x10;
        if ((uint)param_1[2] <= uVar2) {
          prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                              "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h"
                              ,0x539,"unknown fn");
        }
        iVar1 = *(int *)(param_1[1] + 4 + iVar3);
        puVar4 = (undefined4 *)(param_1[1] + iVar3);
        *puVar4 = &PTR_FUN_0041457c;
        if (iVar1 != *(int *)NUL_CHAR_exref) {
          (**(code **)p3core_system_delete_vector_exref)(iVar1);
        }
        *puVar4 = &PTR_LAB_00413f00;
        puVar4[1] = 0;
      } while (param_2 < uVar2);
    }
    param_1[2] = param_2;
    return 1;
  }
  uVar2 = (**(code **)(*param_1 + 8))();
  if (uVar2 < param_2) {
    (**(code **)(*param_1 + 0xc))(param_2);
    uVar2 = (**(code **)(*param_1 + 8))();
    if (uVar2 < param_2) {
      return 0;
    }
  }
  uVar2 = param_1[2];
  param_1[2] = param_2;
  if (uVar2 < param_2) {
    iVar3 = uVar2 << 4;
    do {
      if ((uint)param_1[2] <= uVar2) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      puVar4 = (undefined4 *)(param_1[1] + iVar3);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = *(undefined4 *)NUL_CHAR_exref;
        *puVar4 = &PTR_FUN_0041457c;
        puVar4[2] = 0;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar2 < param_2);
  }
  return 1;
}



message_handler_t * __thiscall FUN_00410450(message_handler_t *param_1,int param_2)

{
  undefined4 uVar1;
  
  prism::message_handler_t::message_handler_t(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00415594;
  uVar1 = (**(code **)p3core_system_new_vector_exref)(param_2 << 4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined ***)(param_1 + 4) = &PTR_FUN_0041459c;
  *(int *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0x1c) = param_2;
  FUN_00410330(param_2);
  return param_1;
}



message_handler_t * __thiscall FUN_004104b0(message_handler_t *param_1,byte param_2)

{
  FUN_004091c0();
  prism::message_handler_t::~message_handler_t(param_1);
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void FUN_004104e0(void)

{
  cmd_register_command(&PTR_DAT_0044a094,0xffffffff);
  cmd_register_command(&PTR_DAT_0044a0a8,0xffffffff);
  cmd_register_command(&PTR_DAT_0044a0bc,0xffffffff);
  cmd_register_command(&PTR_DAT_0044a0d0,0xffffffff);
  return;
}



undefined4 FUN_00410520(uint param_1)

{
  int iVar1;
  file_t *this;
  void *pvVar2;
  bool bVar3;
  __uint64 _Var4;
  int local_10;
  int local_c;
  file_t *local_8;
  uint local_4;
  
  iVar1 = param_1;
  local_4 = *(uint *)(param_1 + 0x10);
  if (local_4 < 2) {
    prism::message("execute commands in files : exec filename1 [filename2 [filename3 ...]]");
    return 0xfffffffe;
  }
  param_1 = 1;
  if (1 < local_4) {
    local_10 = 0xc;
    while( true ) {
      if (*(uint *)(iVar1 + 0x10) <= param_1) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      prism::message("[cor] executing %s");
      if (*(uint *)(iVar1 + 0x10) < 2) {
        prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                            "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                            0x539,"unknown fn");
      }
      local_c = *(int *)(*(int *)(iVar1 + 0xc) + 0x10);
      if (local_c == 0) {
        local_c = *(int *)NUL_CHAR_exref;
      }
      prism::fs_open((string *)&local_8,(fs_realm_t)&local_c);
      this = local_8;
      bVar3 = local_8 == (file_t *)0x0;
      local_8 = (file_t *)0x0;
      local_c = 0;
      if (bVar3) break;
      _Var4 = prism::file_t::size(this);
      if ((int)(_Var4 >> 0x20) == 0) {
        pvVar2 = (void *)(**(code **)p3core_system_new_vector_exref)();
        bVar3 = prism::file_t::read(this,pvVar2,(uint)_Var4);
        if (bVar3) {
          cmd_execute_block(pvVar2);
          (**(code **)p3core_system_delete_vector_exref)(pvVar2);
          goto LAB_004106f2;
        }
        if (*(uint *)(iVar1 + 0x10) <= param_1) {
          prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                              "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h"
                              ,0x539,"unknown fn");
        }
        prism::error("failed to read %s");
        (**(code **)p3core_system_delete_vector_exref)(pvVar2);
        (*(code *)**(undefined4 **)this)();
      }
      else {
        if (*(uint *)(iVar1 + 0x10) <= param_1) {
          prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                              "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h"
                              ,0x539,"unknown fn");
        }
        prism::error("The command file \'%s\' is bigger than we can handle: size %I64u.",
                     *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4 + local_10),_Var4);
LAB_004106f2:
        (*(code *)**(undefined4 **)this)();
      }
      param_1 = param_1 + 1;
      local_10 = local_10 + 0xc;
      if (local_4 <= param_1) {
        return 0xfffffffe;
      }
    }
    if (*(uint *)(iVar1 + 0x10) <= param_1) {
      prism::v_abort_fail("[array_t] boundary check failed - index overflow",
                          "c:\\devel\\prism\\src\\p3core\\collections/arrays/arrays_base_impl.h",
                          0x539,"unknown fn");
    }
    prism::error("failed to open %s");
  }
  return 0xfffffffe;
}



undefined4 snd_device_info(void)

{
                    // 0x107c0  233  snd_device_info
  return 0xfffffffe;
}



void __fastcall FUN_00410ae0(int param_1)

{
  if ((*(uint *)(param_1 + 4) >> 8 & 1) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
  }
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))();
  }
  FUN_0040f400(param_1);
  return;
}



void __thiscall FUN_00410b10(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((*(byte *)(param_1 + 4) & 0x20) != 0) {
    piVar2 = *(int **)(param_1 + 0x50);
    piVar1 = piVar2 + 10;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*piVar2 + 0x18))();
    }
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffffdf;
    return;
  }
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  *(int *)(param_1 + 0x50) = param_2;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x20;
  return;
}



undefined4 __fastcall FUN_00410b50(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 4) >> 5 & 1) == 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x800;
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x50))();
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff7ff;
    return uVar1;
  }
  return 2;
}



undefined4 * __thiscall FUN_00410b80(undefined4 *param_1,byte param_2)

{
  unit_base_t *puVar1;
  
  puVar1 = (unit_base_t *)param_1[3];
  *param_1 = &PTR_FUN_004156dc;
  if (puVar1 != (unit_base_t *)0x0) {
    (**(code **)(*(int *)puVar1 + 4))();
    *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
    if (*(short *)(puVar1 + 4) == 0) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
  }
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



void __thiscall FUN_00410bd0(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = param_2;
  *param_1 = &PTR_FUN_004156dc;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}



void __fastcall FUN_00410c30(undefined4 *param_1)

{
  unit_base_t *puVar1;
  
  *param_1 = &PTR_FUN_00415710;
  param_1[0x19] = &PTR_FUN_0041457c;
  if (param_1[0x1a] != *(int *)NUL_CHAR_exref) {
    (**(code **)p3core_system_delete_vector_exref)(param_1[0x1a]);
  }
  param_1[0x19] = &PTR_LAB_00413f00;
  param_1[0x1a] = 0;
  *param_1 = &PTR_FUN_004156dc;
  puVar1 = (unit_base_t *)param_1[3];
  if (puVar1 != (unit_base_t *)0x0) {
    (**(code **)(*(int *)puVar1 + 4))();
    *(short *)(puVar1 + 4) = *(short *)(puVar1 + 4) + -1;
    if (*(short *)(puVar1 + 4) == 0) {
      prism::unit_system_t::add_to_garbage(puVar1);
    }
  }
  return;
}



undefined4 __thiscall FUN_00410ca0(undefined4 param_1,byte param_2)

{
  FUN_00410c30();
  if ((param_2 & 1) != 0) {
    (**(code **)p3core_system_delete_exref)(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_00410cc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_00410bd0(param_2);
  *param_1 = &PTR_FUN_00415710;
  uVar1 = FUN_0040d1e0(param_3);
  param_1[0x18] = uVar1;
  FUN_00409b40(param_3);
  return param_1;
}



// WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog
// WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int entry(void)

{
  byte bVar1;
  HMODULE pHVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  _STARTUPINFOA local_88;
  int local_44;
  int local_40;
  int local_3c;
  char **local_38;
  char **local_34 [2];
  _startupinfo local_2c;
  byte *local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00415748;
  uStack_c = 0x410d54;
  local_24 = 0;
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar2->unused == 0x5a4d) &&
     (piVar6 = (int *)((int)&pHVar2->unused + pHVar2[0xf].unused), *piVar6 == 0x4550)) {
    if ((short)piVar6[6] == 0x10b) {
      if (0xe < (uint)piVar6[0x1d]) {
        iVar5 = piVar6[0x3a];
        goto LAB_00410dae;
      }
    }
    else if (((short)piVar6[6] == 0x20b) && (0xe < (uint)piVar6[0x21])) {
      iVar5 = piVar6[0x3e];
LAB_00410dae:
      local_20 = (uint)(iVar5 != 0);
      goto LAB_00410db4;
    }
  }
  local_20 = 0;
LAB_00410db4:
  local_8 = (undefined *)0x0;
  __set_app_type(2);
  _DAT_0044ceec = 0xffffffff;
  DAT_0044cef0 = 0xffffffff;
  puVar3 = (undefined4 *)__p__fmode();
  *puVar3 = DAT_0044cee4;
  puVar3 = (undefined4 *)__p__commode();
  *puVar3 = DAT_0044cee0;
  _DAT_0044cee8 = *(undefined4 *)_adjust_fdiv_exref;
  __RTC_Initialize();
  FUN_0041107a();
  if (DAT_0044a0f0 == 0) {
    __setusermatherr(FUN_0041107a);
  }
  __setdefaultprecision();
  initterm(&DAT_0041b168,&DAT_0041b16c);
  _atexit((_func_4879 *)&LAB_0041101e);
  local_2c.newmode = DAT_0044cedc;
  local_40 = __getmainargs(&local_3c,&local_38,local_34,DAT_0044ced8,&local_2c);
  if (local_40 < 0) {
    _amsg_exit(8);
  }
  initterm(&DAT_0041b000,&DAT_0041b164);
  pbVar7 = *(byte **)_acmdln_exref;
  while( true ) {
    bVar1 = *pbVar7;
    local_28 = pbVar7;
    if ((bVar1 < 0x21) && ((bVar1 == 0 || (local_24 == 0)))) break;
    if (bVar1 == 0x22) {
      local_24 = (uint)(local_24 == 0);
    }
    iVar5 = _ismbblead((uint)bVar1);
    if (iVar5 != 0) {
      pbVar7 = pbVar7 + 1;
    }
    pbVar7 = pbVar7 + 1;
  }
  for (; (pbVar7 = local_28, *local_28 != 0 && (*local_28 < 0x21)); local_28 = local_28 + 1) {
  }
  local_88.dwFlags = 0;
  GetStartupInfoA(&local_88);
  if ((local_88.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_88.wShowWindow;
  }
  uVar8 = 0;
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  iVar5 = FUN_00401000(pHVar2,uVar8,pbVar7,uVar4);
  local_44 = iVar5;
  if (local_20 == 0) {
                    // WARNING: Subroutine does not return
    exit(iVar5);
  }
  _cexit();
  return iVar5;
}



// Library Function - Single Match
//  __onexit
// 
// Library: Visual Studio 2003 Release

void __onexit(_onexit_t param_1)

{
  if (DAT_0044cef0 == -1) {
                    // WARNING: Could not recover jumptable at 0x00410f59. Too many branches
                    // WARNING: Treating indirect jump as call
    _onexit(param_1);
    return;
  }
  __dllonexit(param_1,&DAT_0044cef0,&DAT_0044ceec);
  return;
}



// Library Function - Single Match
//  _atexit
// 
// Library: Visual Studio 2003 Release

int __cdecl _atexit(_func_4879 *param_1)

{
  int iVar1;
  
  iVar1 = __onexit(param_1);
  return (iVar1 != 0) - 1;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// Library Function - Single Match
//  __chkstk
// 
// Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release

void __chkstk(undefined1 param_1)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  if (in_EAX < 0x1000) {
    *(undefined4 *)((int)register0x00000010 - in_EAX) = unaff_retaddr;
    return;
  }
  puVar1 = &param_1;
  do {
    puVar1 = puVar1 + -0x1000;
    in_EAX = in_EAX - 0x1000;
  } while (0xfff < in_EAX);
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



void __cdecl _amsg_exit(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x00410fd4. Too many branches
                    // WARNING: Treating indirect jump as call
  _amsg_exit(param_1);
  return;
}



// WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog
// WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3
// Library Function - Single Match
//  __RTC_Initialize
// 
// Library: Visual Studio 2003 Release

void __RTC_Initialize(void)

{
  undefined4 *local_20;
  
  for (local_20 = &DAT_004157c8; local_20 < &DAT_004157c8; local_20 = local_20 + 1) {
    if ((code *)*local_20 != (code *)0x0) {
      (*(code *)*local_20)();
    }
  }
  return;
}



void __cdecl initterm(void)

{
                    // WARNING: Could not recover jumptable at 0x00411062. Too many branches
                    // WARNING: Treating indirect jump as call
  initterm();
  return;
}



// Library Function - Single Match
//  __setdefaultprecision
// 
// Library: Visual Studio 2003 Release

void __setdefaultprecision(void)

{
  _controlfp(0x10000,0x30000);
  return;
}



undefined4 FUN_0041107a(void)

{
  return 0;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// Library Function - Single Match
//  __SEH_prolog
// 
// Library: Visual Studio

void __SEH_prolog(undefined4 param_1,int param_2)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 auStack_18 [4];
  undefined1 local_8 [8];
  
  param_2 = -param_2;
  *(undefined4 *)((int)auStack_18 + param_2 + 0xc) = unaff_EBX;
  *(undefined4 *)((int)auStack_18 + param_2 + 8) = unaff_ESI;
  *(undefined4 *)((int)auStack_18 + param_2 + 4) = unaff_EDI;
  *(undefined4 *)((int)auStack_18 + param_2) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __SEH_epilog
// 
// Library: Visual Studio

void __SEH_epilog(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



void __dllonexit(void)

{
                    // WARNING: Could not recover jumptable at 0x004110d2. Too many branches
                    // WARNING: Treating indirect jump as call
  __dllonexit();
  return;
}



uint __cdecl _controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
                    // WARNING: Could not recover jumptable at 0x004110d8. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = _controlfp(_NewValue,_Mask);
  return uVar1;
}



int WSACleanup(void)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x004110de. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = WSACleanup();
  return iVar1;
}



ulong inet_addr(char *cp)

{
  ulong uVar1;
  
                    // WARNING: Could not recover jumptable at 0x004110e4. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = inet_addr(cp);
  return uVar1;
}



u_long htonl(u_long hostlong)

{
  u_long uVar1;
  
                    // WARNING: Could not recover jumptable at 0x004110ea. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = htonl(hostlong);
  return uVar1;
}



u_short htons(u_short hostshort)

{
  u_short uVar1;
  
                    // WARNING: Could not recover jumptable at 0x004110f0. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = htons(hostshort);
  return uVar1;
}



char * inet_ntoa(in_addr in)

{
  char *pcVar1;
  
                    // WARNING: Could not recover jumptable at 0x004110f6. Too many branches
                    // WARNING: Treating indirect jump as call
  pcVar1 = inet_ntoa(in);
  return pcVar1;
}



u_short ntohs(u_short netshort)

{
  u_short uVar1;
  
                    // WARNING: Could not recover jumptable at 0x004110fc. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = ntohs(netshort);
  return uVar1;
}



int setsockopt(SOCKET s,int level,int optname,char *optval,int optlen)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x00411102. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = setsockopt(s,level,optname,optval,optlen);
  return iVar1;
}



int getsockopt(SOCKET s,int level,int optname,char *optval,int *optlen)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x00411108. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = getsockopt(s,level,optname,optval,optlen);
  return iVar1;
}



int ioctlsocket(SOCKET s,long cmd,u_long *argp)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x0041110e. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = ioctlsocket(s,cmd,argp);
  return iVar1;
}



int WSAGetLastError(void)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x00411114. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = WSAGetLastError();
  return iVar1;
}



SOCKET socket(int af,int type,int protocol)

{
  SOCKET SVar1;
  
                    // WARNING: Could not recover jumptable at 0x0041111a. Too many branches
                    // WARNING: Treating indirect jump as call
  SVar1 = socket(af,type,protocol);
  return SVar1;
}



int closesocket(SOCKET s)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x00411120. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = closesocket(s);
  return iVar1;
}



int bind(SOCKET s,sockaddr *addr,int namelen)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x00411126. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = bind(s,addr,namelen);
  return iVar1;
}



int sendto(SOCKET s,char *buf,int len,int flags,sockaddr *to,int tolen)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x0041112c. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = sendto(s,buf,len,flags,to,tolen);
  return iVar1;
}



int recvfrom(SOCKET s,char *buf,int len,int flags,sockaddr *from,int *fromlen)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x00411132. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = recvfrom(s,buf,len,flags,from,fromlen);
  return iVar1;
}



void FUN_00411fb0(void)

{
  PTR_s_s_info_0041bdb8 = (undefined *)0x0;
  return;
}



void FUN_00411fc0(void)

{
  PTR_s_s_restart_0041bda4 = (undefined *)0x0;
  return;
}



void FUN_00411fd0(void)

{
  return;
}



void FUN_00411fe0(void)

{
  PTR_PTR_0041bddc = (undefined *)&PTR_FUN_004135b8;
  FUN_00401d20();
  FUN_004018d0();
  PTR_PTR_0041bddc = (undefined *)&PTR_LAB_004135b0;
  return;
}



void FUN_00412010(void)

{
  PTR_PTR_0041bdf8 = (undefined *)&PTR_FUN_004135c4;
  FUN_00401d80();
  FUN_004018d0();
  PTR_PTR_0041bdf8 = (undefined *)&PTR_LAB_004135b4;
  return;
}



void FUN_00412040(void)

{
                    // WARNING: Could not recover jumptable at 0x00412045. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::chunk_space_t::~chunk_space_t((chunk_space_t *)&DAT_0044a13c);
  return;
}



void FUN_00412050(void)

{
  PTR_s_unbind_imp_004462a8 = (undefined *)0x0;
  return;
}



void FUN_00412060(void)

{
  PTR_s_bind_cmd_004462bc = (undefined *)0x0;
  return;
}



void FUN_00412070(void)

{
  PTR_s_unbind_cmd_004462d0 = (undefined *)0x0;
  return;
}



void FUN_00412080(void)

{
  PTR_s_bind_imp_00446294 = (undefined *)0x0;
  return;
}



void FUN_00412090(void)

{
  DAT_00446a60 = 0;
  PTR_DAT_00446a5c = (undefined *)0x0;
  PTR_PTR_00446a58 = (undefined *)&PTR_LAB_00413a08;
  return;
}



void FUN_004120b0(void)

{
  DAT_00448670 = 0;
  PTR_DAT_0044866c = (undefined *)0x0;
  PTR_PTR_00448668 = (undefined *)&PTR_LAB_00413a18;
  return;
}



void FUN_004120d0(void)

{
  PTR_s_imp_alias_00449a74 = (undefined *)0x0;
  return;
}



void FUN_004120e0(void)

{
                    // WARNING: Could not recover jumptable at 0x004120e5. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::bmem_manager_t::~bmem_manager_t((bmem_manager_t *)&DAT_0044ba4c);
  return;
}



void FUN_004120f0(void)

{
                    // WARNING: Could not recover jumptable at 0x004120f5. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::bmem_manager_t::~bmem_manager_t((bmem_manager_t *)&DAT_0044ba6c);
  return;
}



void FUN_00412100(void)

{
  if (DAT_0044ba80 != 0) {
    (**(code **)p3core_system_delete_exref)(DAT_0044ba80);
  }
  return;
}



void FUN_00412120(void)

{
  DAT_00449d20 = 0;
  PTR_DAT_00449d1c = (undefined *)0x0;
  PTR_PTR_00449d18 = (undefined *)&PTR_LAB_00413c84;
  return;
}



void FUN_00412140(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0044ba7c;
  if (DAT_0044ba7c != (undefined4 *)0x0) {
    *DAT_0044ba7c = 0;
    puVar1[3] = 0;
    (**(code **)p3core_system_delete_exref)(puVar1);
  }
  return;
}



void FUN_00412160(void)

{
  int *piVar1;
  
  piVar1 = DAT_0044bac8;
  if (DAT_0044bac8 != (int *)0x0) {
    (**(code **)(*DAT_0044bac8 + 4))();
    *(short *)(piVar1 + 1) = (short)piVar1[1] + -1;
    if ((short)piVar1[1] == 0) {
      prism::unit_system_t::add_to_garbage((unit_base_t *)piVar1);
    }
  }
  return;
}



void FUN_00412190(void)

{
  int *piVar1;
  
  piVar1 = DAT_0044bacc;
  if (DAT_0044bacc != (int *)0x0) {
    (**(code **)(*DAT_0044bacc + 4))();
    *(short *)(piVar1 + 1) = (short)piVar1[1] + -1;
    if ((short)piVar1[1] == 0) {
      prism::unit_system_t::add_to_garbage((unit_base_t *)piVar1);
    }
  }
  return;
}



void FUN_004121c0(void)

{
  PTR_PTR_00449d74 = (undefined *)&PTR_FUN_00413dd8;
  FUN_00406bf0();
  PTR_DAT_00449d78 = (undefined *)0x0;
  PTR_PTR_00449d74 = (undefined *)&PTR_LAB_00413dc8;
  return;
}



void FUN_004121f0(void)

{
  PTR_s_sleep_00449dc0 = (undefined *)0x0;
  return;
}



void FUN_00412200(void)

{
  PTR_s_wakeup_00449dd4 = (undefined *)0x0;
  return;
}



void FUN_00412210(void)

{
                    // WARNING: Could not recover jumptable at 0x00412215. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::bmem_manager_t::~bmem_manager_t((bmem_manager_t *)&DAT_0044bf34);
  return;
}



void FUN_00412220(void)

{
  return;
}



void FUN_00412230(void)

{
  PTR_DAT_00449dac = (undefined *)0x0;
  return;
}



void FUN_00412240(void)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    FUN_0040cea0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



void FUN_00412260(void)

{
  PTR_s_mm_flush_00449ef4 = (undefined *)0x0;
  return;
}



void FUN_00412270(void)

{
  PTR_s_mm_defrag_00449f08 = (undefined *)0x0;
  return;
}



void FUN_00412280(void)

{
  PTR_s_mm_sys_00449f1c = (undefined *)0x0;
  return;
}



void FUN_00412290(void)

{
  PTR_s_mm_check_00449f30 = (undefined *)0x0;
  return;
}



void FUN_004122a0(void)

{
  PTR_s_mm_dump_00449ee0 = (undefined *)0x0;
  return;
}



void FUN_004122b0(void)

{
  FUN_00409390(DAT_0044c134);
  return;
}



void FUN_004122c0(void)

{
  dl_lib_t *this;
  int iVar1;
  
  this = (dl_lib_t *)&DAT_0044cb78;
  iVar1 = 0x1f;
  do {
    this = this + -0x50;
    prism::dl_lib_t::~dl_lib_t(this);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



void FUN_004122f0(void)

{
  DAT_00449f58 = 0;
  PTR_DAT_00449f54 = (undefined *)0x0;
  PTR_PTR_00449f50 = (undefined *)&PTR_LAB_00414658;
  return;
}



void FUN_00412310(void)

{
  PTR_s_sound_00449fe4 = (undefined *)0x0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00412320(void)

{
  _DAT_00449ff8 = 0;
  return;
}



void FUN_00412330(void)

{
  return;
}



void FUN_00412340(void)

{
                    // WARNING: Could not recover jumptable at 0x00412345. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::bmem_manager_t::~bmem_manager_t((bmem_manager_t *)&DAT_0044cc08);
  return;
}



void FUN_00412350(void)

{
  return;
}



void FUN_00412360(void)

{
                    // WARNING: Could not recover jumptable at 0x00412365. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::bmem_manager_t::~bmem_manager_t((bmem_manager_t *)&DAT_0044ce28);
  return;
}



void FUN_00412370(void)

{
  return;
}



void FUN_00412380(void)

{
                    // WARNING: Could not recover jumptable at 0x00412385. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::bmem_manager_t::~bmem_manager_t((bmem_manager_t *)&DAT_0044ce68);
  return;
}



void FUN_00412390(void)

{
  PTR_s_plain_0044a058 = (undefined *)0x0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004123a0(void)

{
  _DAT_0044cec0 = &PTR_FUN_00415574;
                    // WARNING: Could not recover jumptable at 0x004123af. Too many branches
                    // WARNING: Treating indirect jump as call
  prism::resource_loader_t::~resource_loader_t((resource_loader_t *)&DAT_0044cec0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004123c0(void)

{
  _DAT_0044a06c = 0;
  return;
}



void FUN_004123d0(void)

{
  PTR_DAT_0044a0a8 = (undefined *)0x0;
  return;
}



void FUN_004123e0(void)

{
  PTR_DAT_0044a0bc = (undefined *)0x0;
  return;
}



void FUN_004123f0(void)

{
  PTR_DAT_0044a0d0 = (undefined *)0x0;
  return;
}



void FUN_00412400(void)

{
  PTR_DAT_0044a094 = (undefined *)0x0;
  return;
}


