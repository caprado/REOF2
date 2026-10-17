void func_0055e250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055e250: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055e254: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055e258: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e25c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0055e260: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e264: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0055e268: move $s2, $a1
    a0 = 0x67 << 16;                                            // 0x0055e26c: lui $a0, 0x67
    s1 = a2;                                                    // 0x0055e270: move $s1, $a2
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e274: addiu $a0, $a0, 0x2260
    a1 = 0x68;                                                  // 0x0055e278: addiu $a1, $zero, 0x68
    func_00558650();  // 558650                                 // 0x0055e27c: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x0055e280: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x0055e284: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x0055e288: andi $s0, $v0, 0xffff
    a1 = s3;                                                    // 0x0055e28c: move $a1, $s3
    func_00558850();  // 558850                                 // 0x0055e290: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e294: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e298: lui $a0, 0x67
    a1 = s2;                                                    // 0x0055e29c: move $a1, $s2
    func_00558820();  // 558820                                 // 0x0055e2a0: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e2a4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e2a8: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055e2ac: move $a1, $s1
    func_00558820();  // 558820                                 // 0x0055e2b0: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e2b4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e2b8: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055e2bc: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e2c0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055e2c4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055e2c8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055e2cc: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055e2d0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055e2d4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055e2d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e2dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e2e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e2e4: lq $s0, 0($sp)
    return;                                                     // 0x0055e2e8: jr $ra
    sp = sp + 0x50;                                             // 0x0055e2ec: addiu $sp, $sp, 0x50
}