void func_001b3260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x001b3260: addiu $sp, $sp, -0xc0
    v1 = 5;                                                     // 0x001b3264: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001b3268: sd $ra, 0x40($sp)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x001b326c: slti $v0, $v1, 8
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001b3270: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001b3274: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001b3278: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b327c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001b3280: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001b3284: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x001b3288: move $s1, $a2
    *(uint32_t*)((sp) + 0x98) = t0;                             // 0x001b328c: sw $t0, 0x98($sp)
    s0 = a3;                                                    // 0x001b3290: move $s0, $a3
    *(uint64_t*)((sp) + 0xa8) = t1;                             // 0x001b3294: sd $t1, 0xa8($sp)
    *(uint64_t*)((sp) + 0xb0) = t2;                             // 0x001b3298: sd $t2, 0xb0($sp)
    if (v0 != 0) goto label_0x1b32ac;                           // 0x001b329c: bnez $v0, 0x1b32ac
    *(uint64_t*)((sp) + 0xb8) = t3;                             // 0x001b32a0: sd $t3, 0xb8($sp)
    goto label_0x1b32b8;                                        // 0x001b32a4: b 0x1b32b8
    v1 = 0;                                                     // 0x001b32a8: move $v1, $zero
label_0x1b32ac:
    v0 = 8;                                                     // 0x001b32ac: addiu $v0, $zero, 8
    v0 = v0 - v1;                                               // 0x001b32b0: subu $v0, $v0, $v1
    v1 = v0 << 3;                                               // 0x001b32b4: sll $v1, $v0, 3
label_0x1b32b8:
    a1 = *(int32_t*)((sp) + 0x98);                              // 0x001b32b8: lw $a1, 0x98($sp)
    v0 = sp + 0xc0;                                             // 0x001b32bc: addiu $v0, $sp, 0xc0
    a0 = 0x2b << 16;                                            // 0x001b32c0: lui $a0, 0x2b
    a2 = v0 - v1;                                               // 0x001b32c4: subu $a2, $v0, $v1
    func_0010f528();  // 10f528                                 // 0x001b32c8: jal 0x10f528
    a0 = 0x002ab440;  // a0 + -0x4bc0                           // 0x001b32cc: addiu $a0, $a0, -0x4bc0
    func_001b3490();  // 1b3490                                 // 0x001b32d0: jal 0x1b3490
    a0 = s0;                                                    // 0x001b32d4: move $a0, $s0
    a0 = s1 << 1;                                               // 0x001b32d8: sll $a0, $s1, 1
    v0 = 0x00249400;  // gp-0x7cf0                              // 0x001b32dc: addiu $v0, $gp, -0x7cf0
    v1 = v0 + a0;                                               // 0x001b32e0: addu $v1, $v0, $a0
    v0 = 0x00249401;  // gp-0x7cef                              // 0x001b32e4: addiu $v0, $gp, -0x7cef
    v0 = v0 + a0;                                               // 0x001b32e8: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x001b32ec: lbu $a1, 0($v0)
    func_001b36e0();  // 1b36e0                                 // 0x001b32f0: jal 0x1b36e0
    a0 = *(uint8_t*)(v1);                                       // 0x001b32f4: lbu $a0, 0($v1)
    a0 = s3;                                                    // 0x001b32f8: move $a0, $s3
    func_001b3460();  // 1b3460                                 // 0x001b32fc: jal 0x1b3460
    a1 = s2;                                                    // 0x001b3300: move $a1, $s2
    a0 = 0x2b << 16;                                            // 0x001b3304: lui $a0, 0x2b
    func_001b34f0();  // 1b34f0                                 // 0x001b3308: jal 0x1b34f0
    a0 = 0x002ab440;  // a0 + -0x4bc0                           // 0x001b330c: addiu $a0, $a0, -0x4bc0
    a0 = 8;                                                     // 0x001b3310: addiu $a0, $zero, 8
    func_001b36e0();  // 1b36e0                                 // 0x001b3314: jal 0x1b36e0
    a1 = a0;                                                    // 0x001b3318: move $a1, $a0
    func_001b3490();  // 1b3490                                 // 0x001b331c: jal 0x1b3490
    a0 = -1;                                                    // 0x001b3320: addiu $a0, $zero, -1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001b3324: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001b3328: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001b332c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b3330: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b3334: lq $s0, 0($sp)
    return;                                                     // 0x001b3338: jr $ra
    sp = sp + 0xc0;                                             // 0x001b333c: addiu $sp, $sp, 0xc0
}