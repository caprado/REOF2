void func_0068d1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0068d1b0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x0068d1b4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0068d1b8: sd $ra, 0($sp)
    v1 = g_0031349c;  // Global at 0x0031349c                   // 0x0068d1bc: lbu $v1, 0x349c($at)
    at = 0x31 << 16;                                            // 0x0068d1c0: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d1c4: dsll32 $v1, $v1, 0x10
    v0 = g_003134a0;  // Global at 0x003134a0                   // 0x0068d1c8: lh $v0, 0x34a0($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d1cc: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d1d0: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d1d4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d1d8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d1ec;                           // 0x0068d1dc: bgez $v0, 0x68d1ec
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d1e0: slti $at, $v0, 0x100
    goto label_0x68d1fc;                                        // 0x0068d1e4: b 0x68d1fc
    v0 = 0;                                                     // 0x0068d1e8: move $v0, $zero
label_0x68d1ec:
    if (at != 0) goto label_0x68d1fc;                           // 0x0068d1ec: bnez $at, 0x68d1fc
    /* nop */                                                   // 0x0068d1f0: nop 
    goto label_0x68d1fc;                                        // 0x0068d1f4: b 0x68d1fc
    v0 = 0xff;                                                  // 0x0068d1f8: addiu $v0, $zero, 0xff
label_0x68d1fc:
    at = 0x31 << 16;                                            // 0x0068d1fc: lui $at, 0x31
    a0 = (int64_t)v0 << 0x30;                                   // 0x0068d200: dsll32 $a0, $v0, 0x10
    v1 = g_0031349d;  // Global at 0x0031349d                   // 0x0068d204: lbu $v1, 0x349d($at)
    at = 0x31 << 16;                                            // 0x0068d208: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d20c: dsll32 $v1, $v1, 0x10
    v0 = g_003134a2;  // Global at 0x003134a2                   // 0x0068d210: lh $v0, 0x34a2($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d214: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d218: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d21c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d220: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d234;                           // 0x0068d224: bgez $v0, 0x68d234
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0068d228: dsra32 $a0, $a0, 0x10
    goto label_0x68d248;                                        // 0x0068d22c: b 0x68d248
    v0 = 0;                                                     // 0x0068d230: move $v0, $zero
label_0x68d234:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d234: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d248;                           // 0x0068d238: bnez $at, 0x68d248
    /* nop */                                                   // 0x0068d23c: nop 
    goto label_0x68d248;                                        // 0x0068d240: b 0x68d248
    v0 = 0xff;                                                  // 0x0068d244: addiu $v0, $zero, 0xff
label_0x68d248:
    at = 0x31 << 16;                                            // 0x0068d248: lui $at, 0x31
    a2 = (int64_t)v0 << 0x30;                                   // 0x0068d24c: dsll32 $a2, $v0, 0x10
    v1 = g_0031349e;  // Global at 0x0031349e                   // 0x0068d250: lbu $v1, 0x349e($at)
    at = 0x31 << 16;                                            // 0x0068d254: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d258: dsll32 $v1, $v1, 0x10
    v0 = g_003134a4;  // Global at 0x003134a4                   // 0x0068d25c: lh $v0, 0x34a4($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d260: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d264: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d268: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d26c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d280;                           // 0x0068d270: bgez $v0, 0x68d280
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0068d274: dsra32 $a2, $a2, 0x10
    goto label_0x68d294;                                        // 0x0068d278: b 0x68d294
    v0 = 0;                                                     // 0x0068d27c: move $v0, $zero
label_0x68d280:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d280: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d294;                           // 0x0068d284: bnez $at, 0x68d294
    /* nop */                                                   // 0x0068d288: nop 
    goto label_0x68d294;                                        // 0x0068d28c: b 0x68d294
    v0 = 0xff;                                                  // 0x0068d290: addiu $v0, $zero, 0xff
label_0x68d294:
    at = 0x31 << 16;                                            // 0x0068d294: lui $at, 0x31
    a1 = (int64_t)v0 << 0x30;                                   // 0x0068d298: dsll32 $a1, $v0, 0x10
    v1 = g_0031349f;  // Global at 0x0031349f                   // 0x0068d29c: lbu $v1, 0x349f($at)
    at = 0x31 << 16;                                            // 0x0068d2a0: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d2a4: dsll32 $v1, $v1, 0x10
    v0 = g_003134a6;  // Global at 0x003134a6                   // 0x0068d2a8: lh $v0, 0x34a6($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d2ac: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d2b0: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d2b4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d2b8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d2cc;                           // 0x0068d2bc: bgez $v0, 0x68d2cc
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0068d2c0: dsra32 $a1, $a1, 0x10
    goto label_0x68d2e0;                                        // 0x0068d2c4: b 0x68d2e0
    v0 = 0;                                                     // 0x0068d2c8: move $v0, $zero
label_0x68d2cc:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d2cc: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d2e0;                           // 0x0068d2d0: bnez $at, 0x68d2e0
    /* nop */                                                   // 0x0068d2d4: nop 
    goto label_0x68d2e0;                                        // 0x0068d2d8: b 0x68d2e0
    v0 = 0xff;                                                  // 0x0068d2dc: addiu $v0, $zero, 0xff
label_0x68d2e0:
    v1 = (int64_t)v0 << 0x30;                                   // 0x0068d2e0: dsll32 $v1, $v0, 0x10
    v0 = (int64_t)a0 << 0x30;                                   // 0x0068d2e4: dsll32 $v0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d2e8: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d2ec: dsra32 $v0, $v0, 0x10
    v1 = v1 << 0x18;                                            // 0x0068d2f0: sll $v1, $v1, 0x18
    v0 = v0 << 0x10;                                            // 0x0068d2f4: sll $v0, $v0, 0x10
    a0 = v1 | v0;                                               // 0x0068d2f8: or $a0, $v1, $v0
    v0 = (int64_t)a2 << 0x30;                                   // 0x0068d2fc: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d300: dsra32 $v0, $v0, 0x10
    v1 = v0 << 8;                                               // 0x0068d304: sll $v1, $v0, 8
    v0 = (int64_t)a1 << 0x30;                                   // 0x0068d308: dsll32 $v0, $a1, 0x10
    v1 = v1 | a0;                                               // 0x0068d30c: or $v1, $v1, $a0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d310: dsra32 $v0, $v0, 0x10
    a0 = 0xe;                                                   // 0x0068d314: addiu $a0, $zero, 0xe
    func_001aefd0();  // 1aefd0                                 // 0x0068d318: jal 0x1aefd0
    a1 = v0 | v1;                                               // 0x0068d31c: or $a1, $v0, $v1
    at = 0x31 << 16;                                            // 0x0068d320: lui $at, 0x31
    v1 = g_00313490;  // Global at 0x00313490                   // 0x0068d324: lhu $v1, 0x3490($at)
    if (v1 == 0) goto label_0x68d33c;                           // 0x0068d328: beqz $v1, 0x68d33c
    a1 = 0x31 << 16;                                            // 0x0068d32c: lui $a1, 0x31
    a0 = 0x5a;                                                  // 0x0068d330: addiu $a0, $zero, 0x5a
    func_001aefd0();  // 1aefd0                                 // 0x0068d334: jal 0x1aefd0
    a1 = 0x003131b0;  // a1 + 0x31b0                            // 0x0068d338: addiu $a1, $a1, 0x31b0
label_0x68d33c:
    ra = *(int64_t*)(sp);                                       // 0x0068d33c: ld $ra, 0($sp)
    return;                                                     // 0x0068d340: jr $ra
    sp = sp + 0x10;                                             // 0x0068d344: addiu $sp, $sp, 0x10
}