void func_005cb9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005cb9a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005cb9a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cb9a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cb9ac: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005cb9b0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005cb9b4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005cb9b8: move $s1, $a1
    goto label_0x5cb9f8;                                        // 0x005cb9bc: b 0x5cb9f8
    s0 = 0;                                                     // 0x005cb9c0: move $s0, $zero
label_0x5cb9c4:
    v0 = v0 + s0;                                               // 0x005cb9c4: addu $v0, $v0, $s0
    v0 = v0 << 2;                                               // 0x005cb9c8: sll $v0, $v0, 2
    a0 = s2 + v0;                                               // 0x005cb9cc: addu $a0, $s2, $v0
    v0 = *(int8_t*)(a0);                                        // 0x005cb9d0: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x5cb9f4;                           // 0x005cb9d4: beqz $v0, 0x5cb9f4
    a1 = s1;                                                    // 0x005cb9d8: move $a1, $s1
    func_0010b0e8();  // 10b0e8                                 // 0x005cb9dc: jal 0x10b0e8
    a2 = 8;                                                     // 0x005cb9e0: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x5cb9f4;                           // 0x005cb9e4: bnez $v0, 0x5cb9f4
    /* nop */                                                   // 0x005cb9e8: nop 
    goto label_0x5cba08;                                        // 0x005cb9ec: b 0x5cba08
    v0 = s0;                                                    // 0x005cb9f0: move $v0, $s0
label_0x5cb9f4:
    s0 = s0 + 1;                                                // 0x005cb9f4: addiu $s0, $s0, 1
label_0x5cb9f8:
    v0 = (s0 < 0x32) ? 1 : 0;                                   // 0x005cb9f8: slti $v0, $s0, 0x32
    if (v0 != 0) goto label_0x5cb9c4;                           // 0x005cb9fc: bnez $v0, 0x5cb9c4
    v0 = s0 << 1;                                               // 0x005cba00: sll $v0, $s0, 1
    v0 = -1;                                                    // 0x005cba04: addiu $v0, $zero, -1
label_0x5cba08:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005cba08: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cba0c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cba10: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cba14: lq $s0, 0($sp)
    return;                                                     // 0x005cba18: jr $ra
    sp = sp + 0x40;                                             // 0x005cba1c: addiu $sp, $sp, 0x40
}