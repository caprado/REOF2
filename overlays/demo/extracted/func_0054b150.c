void func_0054b150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054b150: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054b154: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054b158: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054b15c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054b160: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0054b164: sq $s0, 0($sp)
    s1 = 4;                                                     // 0x0054b168: addiu $s1, $zero, 4
    v1 = (int64_t)s1 << 0x38;                                   // 0x0054b16c: dsll32 $v1, $s1, 0x18
label_0x54b170:
    v0 = 0x57 << 16;                                            // 0x0054b170: lui $v0, 0x57
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054b174: dsra32 $v1, $v1, 0x18
    a1 = 0x56 << 16;                                            // 0x0054b178: lui $a1, 0x56
    a0 = v1 << 1;                                               // 0x0054b17c: sll $a0, $v1, 1
    v0 = 0x00568870;  // v0 + -0x7790                           // 0x0054b180: addiu $v0, $v0, -0x7790
    s0 = v0 + a0;                                               // 0x0054b184: addu $s0, $v0, $a0
    v1 = 0x56 << 16;                                            // 0x0054b188: lui $v1, 0x56
    a0 = *(uint8_t*)(s0);                                       // 0x0054b18c: lbu $a0, 0($s0)
    v0 = 0xff80 << 16;                                          // 0x0054b190: lui $v0, 0xff80
    a3 = 0xff808080;  // v0 | 0x8080                            // 0x0054b194: ori $a3, $v0, 0x8080
    v1 = 0x005658c0;  // v1 + 0x58c0                            // 0x0054b198: addiu $v1, $v1, 0x58c0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b19c: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b1a0: addiu $a2, $zero, 1
    v0 = a0 << 3;                                               // 0x0054b1a4: sll $v0, $a0, 3
    v0 = v0 - a0;                                               // 0x0054b1a8: subu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x0054b1ac: sll $v0, $v0, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b1b0: jal 0x54bdb0
    a0 = v1 + v0;                                               // 0x0054b1b4: addu $a0, $v1, $v0
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x0054b1b8: lbu $a0, 1($s0)
    v0 = 0xff80 << 16;                                          // 0x0054b1bc: lui $v0, 0xff80
    a3 = 0xff808080;  // v0 | 0x8080                            // 0x0054b1c0: ori $a3, $v0, 0x8080
    v1 = 0x56 << 16;                                            // 0x0054b1c4: lui $v1, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b1c8: lui $a1, 0x56
    v1 = 0x005658c0;  // v1 + 0x58c0                            // 0x0054b1cc: addiu $v1, $v1, 0x58c0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b1d0: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b1d4: addiu $a2, $zero, 1
    v0 = a0 << 3;                                               // 0x0054b1d8: sll $v0, $a0, 3
    v0 = v0 - a0;                                               // 0x0054b1dc: subu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x0054b1e0: sll $v0, $v0, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b1e4: jal 0x54bdb0
    a0 = v1 + v0;                                               // 0x0054b1e8: addu $a0, $v1, $v0
    v0 = s1 + -1;                                               // 0x0054b1ec: addiu $v0, $s1, -1
    s1 = (int64_t)v0 << 0x38;                                   // 0x0054b1f0: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0054b1f4: dsra32 $s1, $s1, 0x18
    if (s1 >= 0) goto label_0x54b170;                           // 0x0054b1f8: bgez $s1, 0x54b170
    v1 = (int64_t)s1 << 0x38;                                   // 0x0054b1fc: dsll32 $v1, $s1, 0x18
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x0054b200: lw $a0, 0x10($s2)
    v1 = 0x57 << 16;                                            // 0x0054b204: lui $v1, 0x57
    v0 = 0x56 << 16;                                            // 0x0054b208: lui $v0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b20c: lui $a1, 0x56
    v1 = 0x0056887a;  // v1 + -0x7786                           // 0x0054b210: addiu $v1, $v1, -0x7786
    v0 = 0x005658c0;  // v0 + 0x58c0                            // 0x0054b214: addiu $v0, $v0, 0x58c0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b218: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b21c: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b220: addiu $a3, $zero, -1
    a0 = a0 << 1;                                               // 0x0054b224: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0054b228: addu $v1, $v1, $a0
    a0 = *(uint8_t*)(v1);                                       // 0x0054b22c: lbu $a0, 0($v1)
    v1 = a0 << 3;                                               // 0x0054b230: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0054b234: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0054b238: sll $v1, $v1, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b23c: jal 0x54bdb0
    a0 = v0 + v1;                                               // 0x0054b240: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x0054b244: lw $a0, 0x10($s2)
    v1 = 0x57 << 16;                                            // 0x0054b248: lui $v1, 0x57
    v0 = 0x56 << 16;                                            // 0x0054b24c: lui $v0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054b250: lui $a1, 0x56
    v1 = 0x0056887b;  // v1 + -0x7785                           // 0x0054b254: addiu $v1, $v1, -0x7785
    v0 = 0x005658c0;  // v0 + 0x58c0                            // 0x0054b258: addiu $v0, $v0, 0x58c0
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054b25c: addiu $a1, $a1, 0x5540
    a2 = 1;                                                     // 0x0054b260: addiu $a2, $zero, 1
    a3 = -1;                                                    // 0x0054b264: addiu $a3, $zero, -1
    a0 = a0 << 1;                                               // 0x0054b268: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0054b26c: addu $v1, $v1, $a0
    a0 = *(uint8_t*)(v1);                                       // 0x0054b270: lbu $a0, 0($v1)
    v1 = a0 << 3;                                               // 0x0054b274: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0054b278: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0054b27c: sll $v1, $v1, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054b280: jal 0x54bdb0
    a0 = v0 + v1;                                               // 0x0054b284: addu $a0, $v0, $v1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054b288: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054b28c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b290: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054b294: lq $s0, 0($sp)
    return;                                                     // 0x0054b298: jr $ra
    sp = sp + 0x40;                                             // 0x0054b29c: addiu $sp, $sp, 0x40
}