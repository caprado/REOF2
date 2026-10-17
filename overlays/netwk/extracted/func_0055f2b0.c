void func_0055f2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055f2b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055f2b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f2b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055f2bc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0055f2c0: move $s1, $a1
    if (a0 == 0) goto label_0x55f2d8;                           // 0x0055f2c4: beqz $a0, 0x55f2d8
    s0 = a2;                                                    // 0x0055f2c8: move $s0, $a2
    a1 = 0x67 << 16;                                            // 0x0055f2cc: lui $a1, 0x67
    func_0010ac68();  // 10ac68                                 // 0x0055f2d0: jal 0x10ac68
    a1 = 0x0066ae38;  // a1 + -0x51c8                           // 0x0055f2d4: addiu $a1, $a1, -0x51c8
label_0x55f2d8:
    if (s1 == 0) goto label_0x55f2ec;                           // 0x0055f2d8: beqz $s1, 0x55f2ec
    a1 = 0x67 << 16;                                            // 0x0055f2dc: lui $a1, 0x67
    a0 = s1;                                                    // 0x0055f2e0: move $a0, $s1
    func_0010ac68();  // 10ac68                                 // 0x0055f2e4: jal 0x10ac68
    a1 = 0x0066ae40;  // a1 + -0x51c0                           // 0x0055f2e8: addiu $a1, $a1, -0x51c0
label_0x55f2ec:
    if (s0 == 0) goto label_0x55f300;                           // 0x0055f2ec: beqz $s0, 0x55f300
    a1 = 0x67 << 16;                                            // 0x0055f2f0: lui $a1, 0x67
    a0 = s0;                                                    // 0x0055f2f4: move $a0, $s0
    func_0010ac68();  // 10ac68                                 // 0x0055f2f8: jal 0x10ac68
    a1 = 0x0066ae54;  // a1 + -0x51ac                           // 0x0055f2fc: addiu $a1, $a1, -0x51ac
label_0x55f300:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055f300: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f304: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f308: lq $s0, 0($sp)
    return;                                                     // 0x0055f30c: jr $ra
    sp = sp + 0x30;                                             // 0x0055f310: addiu $sp, $sp, 0x30
}