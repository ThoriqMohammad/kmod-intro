#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/init.h>
#include <linux/moduleparam.h>

static char *nama = "world";
static int jumlah = 1;

module_param(nama, charp, 0644);
MODULE_PARM_DESC(nama, "Nama yang mau disapa");

module_param(jumlah, int, 0644);
MODULE_PARM_DESC(jumlah, "Berapa kali menyapa");

static int __init param_init(void) {
    int i;
    for (i = 0; i < jumlah; i++) {
        printk(KERN_INFO "Halo %s! Ini sapaan ke-%d\n", nama, i + 1);
    }
    return 0;
}

static void __exit param_exit(void) {
    printk(KERN_INFO "Selesai menyapa %s\n", nama);
}

module_init(param_init);
module_exit(param_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Thoriq");
MODULE_DESCRIPTION("Kernel module with parameters");
