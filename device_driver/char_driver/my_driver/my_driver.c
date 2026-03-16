#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/fs.h>
#include <linux/uaccess.h>
#include <linux/cdev.h>
#include <linux/device.h>

#define DEVICE_NAME "mychardev"

static dev_t dev_num;                 // Major + Minor number
static struct cdev my_cdev;           // Character device structure
static struct class *my_class;        // Device class
static struct device *my_device;      // Device structure

static char message[] = "Hello from my first driver\n";

/* ========== File Operations ========== */

static int my_open(struct inode *inode, struct file *file)
{
    printk(KERN_INFO "Device opened\n");
    return 0;
}

static int my_release(struct inode *inode, struct file *file)
{
    printk(KERN_INFO "Device closed\n");
    return 0;
}

static ssize_t my_read(struct file *file, char __user *buf, size_t len, loff_t *offset)
{
    int msg_len = strlen(message);

    if (*offset >= msg_len)
        return 0;   // End of file

    if (copy_to_user(buf, message, msg_len))
        return -EFAULT;

    *offset = msg_len;
    return msg_len;
}

/* File operations structure */
static struct file_operations fops =
{
    .owner = THIS_MODULE,
    .open = my_open,
    .release = my_release,
    .read = my_read,
};

/* ========== Module Init ========== */

static int __init my_driver_init(void)
{
    printk(KERN_INFO "Initializing driver...\n");

    // Allocate major and minor number
    alloc_chrdev_region(&dev_num, 0, 1, DEVICE_NAME);

    // Initialize cdev structure
    cdev_init(&my_cdev, &fops);

    // Add cdev to kernel
    cdev_add(&my_cdev, dev_num, 1);

    // Create device class
    my_class = class_create(THIS_MODULE, "my_class");

    // Create device file automatically
    my_device = device_create(my_class, NULL, dev_num, NULL, DEVICE_NAME);

    printk(KERN_INFO "Driver loaded successfully\n");
    return 0;
}

/* ========== Module Exit ========== */

static void __exit my_driver_exit(void)
{
    device_destroy(my_class, dev_num);
    class_destroy(my_class);
    cdev_del(&my_cdev);
    unregister_chrdev_region(dev_num, 1);

    printk(KERN_INFO "Driver removed\n");
}

module_init(my_driver_init);
module_exit(my_driver_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Shank");
MODULE_DESCRIPTION("Simple Character Driver from Scratch");
