void func_0067e3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e3c0: addiu $sp, $sp, -0x20
    v0 = 0x14;                                                  // 0x0067e3c4: addiu $v0, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e3c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067e3cc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e3d0: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x0067e3d4: move $s0, $a0
    v1 = v1 + 1;                                                // 0x0067e3d8: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0067e3dc: sb $v1, 0xa($a0)
    func_00613780();  // 613780                                 // 0x0067e3e0: jal 0x613780
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x0067e3e4: sh $v0, 0xe($a0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0067e3e8: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x67e40c;                           // 0x0067e3ec: beqz $v0, 0x67e40c
    a0 = s0;                                                    // 0x0067e3f0: move $a0, $s0
    a0 = s0;                                                    // 0x0067e3f4: move $a0, $s0
    a1 = 0x13;                                                  // 0x0067e3f8: addiu $a1, $zero, 0x13
    func_00686670();  // 686670                                 // 0x0067e3fc: jal 0x686670
    a2 = 0;                                                     // 0x0067e400: move $a2, $zero
    goto label_0x67e41c;                                        // 0x0067e404: b 0x67e41c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e408: ld $ra, 0x10($sp)
label_0x67e40c:
    a1 = 0x13;                                                  // 0x0067e40c: addiu $a1, $zero, 0x13
    func_00686c00();  // 686c00                                 // 0x0067e410: jal 0x686c00
    a2 = 0;                                                     // 0x0067e414: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e418: ld $ra, 0x10($sp)
label_0x67e41c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067e41c: lq $s0, 0($sp)
    return;                                                     // 0x0067e420: jr $ra
    sp = sp + 0x20;                                             // 0x0067e424: addiu $sp, $sp, 0x20
}