#define  WSM  0x01		//  W state machine
#define  QPP  0x02		//  Quickpulseprogramm (28F010/020)
#define  FLASHER_ADDR  0x201000        /* Kernel-RAM, frei in allen Bootroms */


static int flash_command_8bit(uint32_t base, uint8_t cmd);   // for only 8 bit flash. (base address masking smaller)
static int flash_identify(uint32_t base);
static int flash_identify(uint32_t base);
static int flash_erase (uint32_t base) ;
static int flash_erase_28F160S5(uint32_t base);
static int flash_erase_28F016SA(uint32_t base);
static int flash_erase_28F008SA(uint32_t base);
static int flash_wait_sr_erase(uint32_t base, uint16_t mask, uint16_t result, int tries);

static int flash_program(uint32_t base);
static int flasher_upload(int m68kcode);
static int flash_zero(uint32_t base, uint32_t size);


