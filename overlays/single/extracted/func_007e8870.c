void func_007e8870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007e8870: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e8874: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e8878: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e887c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007e8880: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007e8884: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x007e8888: move $s1, $a1
    if (a2 <= 0) goto label_0x7e88a0;                           // 0x007e888c: blez $a2, 0x7e88a0
    s0 = 0;                                                     // 0x007e8890: move $s0, $zero
    a0 = s1;                                                    // 0x007e8894: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x007e8898: jal 0x107c70
    a1 = 0;                                                     // 0x007e889c: move $a1, $zero
label_0x7e88a0:
    a0 = 0;                                                     // 0x007e88a0: move $a0, $zero
    v0 = s2 + a0;                                               // 0x007e88a4: addu $v0, $s2, $a0
label_0x7e88a8:
    v1 = *(uint8_t*)((v0) + 0xc94);                             // 0x007e88a8: lbu $v1, 0xc94($v0)
    if (v1 == 0) goto label_0x7e88bc;                           // 0x007e88ac: beqz $v1, 0x7e88bc
    v0 = s1 + s0;                                               // 0x007e88b0: addu $v0, $s1, $s0
    *(uint8_t*)(v0) = v1;                                       // 0x007e88b4: sb $v1, 0($v0)
    s0 = s0 + 1;                                                // 0x007e88b8: addiu $s0, $s0, 1
label_0x7e88bc:
    a0 = a0 + 1;                                                // 0x007e88bc: addiu $a0, $a0, 1
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x007e88c0: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x7e88a8;                           // 0x007e88c4: bnez $v0, 0x7e88a8
    v0 = s2 + a0;                                               // 0x007e88c8: addu $v0, $s2, $a0
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x007e88cc: lbu $v1, 0xbb0($s2)
    v0 = 6;                                                     // 0x007e88d0: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e890c;                          // 0x007e88d4: bne $v1, $v0, 0x7e890c
    v0 = s0;                                                    // 0x007e88d8: move $v0, $s0
    a0 = 0;                                                     // 0x007e88dc: move $a0, $zero
    v0 = s2 + a0;                                               // 0x007e88e0: addu $v0, $s2, $a0
label_0x7e88e4:
    v1 = *(uint8_t*)((v0) + 0xc99);                             // 0x007e88e4: lbu $v1, 0xc99($v0)
    if (v1 == 0) goto label_0x7e88f8;                           // 0x007e88e8: beqz $v1, 0x7e88f8
    v0 = s1 + s0;                                               // 0x007e88ec: addu $v0, $s1, $s0
    *(uint8_t*)(v0) = v1;                                       // 0x007e88f0: sb $v1, 0($v0)
    s0 = s0 + 1;                                                // 0x007e88f4: addiu $s0, $s0, 1
label_0x7e88f8:
    a0 = a0 + 1;                                                // 0x007e88f8: addiu $a0, $a0, 1
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x007e88fc: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x7e88e4;                           // 0x007e8900: bnez $v0, 0x7e88e4
    v0 = s2 + a0;                                               // 0x007e8904: addu $v0, $s2, $a0
    v0 = s0;                                                    // 0x007e8908: move $v0, $s0
label_0x7e890c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e890c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e8910: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e8914: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e8918: lq $s0, 0($sp)
    return;                                                     // 0x007e891c: jr $ra
    sp = sp + 0x40;                                             // 0x007e8920: addiu $sp, $sp, 0x40
}