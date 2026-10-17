void func_001c15a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001c15a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001c15a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c15a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c15ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001c15b0: move $s1, $a0
    func_0010ae00();  // 10ae00                                 // 0x001c15b4: jal 0x10ae00
    s0 = a1;                                                    // 0x001c15b8: move $s0, $a1
    goto label_0x1c15e4;                                        // 0x001c15bc: b 0x1c15e4
    a0 = 0;                                                     // 0x001c15c0: move $a0, $zero
label_0x1c15c4:
    v1 = *(int8_t*)(s1);                                        // 0x001c15c4: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x1c15f0;                           // 0x001c15c8: beqz $v1, 0x1c15f0
    /* nop */                                                   // 0x001c15cc: nop 
    v1 = v1 ^ 0xff;                                             // 0x001c15d0: xori $v1, $v1, 0xff
    s1 = s1 + 1;                                                // 0x001c15d4: addiu $s1, $s1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x001c15d8: sb $v1, 0($s0)
    a0 = a0 + 1;                                                // 0x001c15dc: addiu $a0, $a0, 1
    s0 = s0 + 1;                                                // 0x001c15e0: addiu $s0, $s0, 1
label_0x1c15e4:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x001c15e4: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x1c15c4;                           // 0x001c15e8: bnez $v1, 0x1c15c4
    /* nop */                                                   // 0x001c15ec: nop 
label_0x1c15f0:
    *(uint8_t*)(s0) = 0;                                        // 0x001c15f0: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001c15f4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c15f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c15fc: lq $s0, 0($sp)
    return;                                                     // 0x001c1600: jr $ra
    sp = sp + 0x30;                                             // 0x001c1604: addiu $sp, $sp, 0x30
}