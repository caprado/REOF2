void func_0056e220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0056e220: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056e224: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056e228: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056e22c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0056e230: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0056e234: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0056e238: move $s1, $a2
    *(uint32_t*)((sp) + 0x4c) = a0;                             // 0x0056e23c: sw $a0, 0x4c($sp)
    a1 = 0x5e << 16;                                            // 0x0056e240: lui $a1, 0x5e
    s0 = a3;                                                    // 0x0056e244: move $s0, $a3
    a0 = sp + 0x4c;                                             // 0x0056e248: addiu $a0, $sp, 0x4c
    a1 = 0x005e09a0;  // a1 + 0x9a0                             // 0x0056e24c: addiu $a1, $a1, 0x9a0
    func_0056e1d0();  // 56e1d0                                 // 0x0056e250: jal 0x56e1d0
    a2 = 0x14c;                                                 // 0x0056e254: addiu $a2, $zero, 0x14c
    func_0010ae00();  // 10ae00                                 // 0x0056e258: jal 0x10ae00
    a0 = s2;                                                    // 0x0056e25c: move $a0, $s2
    a2 = v0 + 1;                                                // 0x0056e260: addiu $a2, $v0, 1
    a1 = s2;                                                    // 0x0056e264: move $a1, $s2
    func_0056e1d0();  // 56e1d0                                 // 0x0056e268: jal 0x56e1d0
    a0 = sp + 0x4c;                                             // 0x0056e26c: addiu $a0, $sp, 0x4c
    a1 = 0x5e << 16;                                            // 0x0056e270: lui $a1, 0x5e
    a0 = sp + 0x4c;                                             // 0x0056e274: addiu $a0, $sp, 0x4c
    a1 = 0x005e0ba0;  // a1 + 0xba0                             // 0x0056e278: addiu $a1, $a1, 0xba0
    func_0056e1d0();  // 56e1d0                                 // 0x0056e27c: jal 0x56e1d0
    a2 = 0x18;                                                  // 0x0056e280: addiu $a2, $zero, 0x18
    func_0010ae00();  // 10ae00                                 // 0x0056e284: jal 0x10ae00
    a0 = s1;                                                    // 0x0056e288: move $a0, $s1
    a2 = v0 + 1;                                                // 0x0056e28c: addiu $a2, $v0, 1
    a1 = s1;                                                    // 0x0056e290: move $a1, $s1
    func_0056e1d0();  // 56e1d0                                 // 0x0056e294: jal 0x56e1d0
    a0 = sp + 0x4c;                                             // 0x0056e298: addiu $a0, $sp, 0x4c
    if (s0 == 0) goto label_0x56e2c0;                           // 0x0056e29c: beqz $s0, 0x56e2c0
    a1 = 0x5e << 16;                                            // 0x0056e2a0: lui $a1, 0x5e
    a1 = 0x5e << 16;                                            // 0x0056e2a4: lui $a1, 0x5e
    a0 = sp + 0x4c;                                             // 0x0056e2a8: addiu $a0, $sp, 0x4c
    a1 = 0x005e0b30;  // a1 + 0xb30                             // 0x0056e2ac: addiu $a1, $a1, 0xb30
    func_0056e1d0();  // 56e1d0                                 // 0x0056e2b0: jal 0x56e1d0
    a2 = 0x69;                                                  // 0x0056e2b4: addiu $a2, $zero, 0x69
    goto label_0x56e2d4;                                        // 0x0056e2b8: b 0x56e2d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056e2bc: ld $ra, 0x30($sp)
label_0x56e2c0:
    a0 = sp + 0x4c;                                             // 0x0056e2c0: addiu $a0, $sp, 0x4c
    a1 = 0x005e0af0;  // a1 + 0xaf0                             // 0x0056e2c4: addiu $a1, $a1, 0xaf0
    func_0056e1d0();  // 56e1d0                                 // 0x0056e2c8: jal 0x56e1d0
    a2 = 0x32;                                                  // 0x0056e2cc: addiu $a2, $zero, 0x32
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056e2d0: ld $ra, 0x30($sp)
label_0x56e2d4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056e2d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056e2d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e2dc: lq $s0, 0($sp)
    return;                                                     // 0x0056e2e0: jr $ra
    sp = sp + 0x50;                                             // 0x0056e2e4: addiu $sp, $sp, 0x50
}