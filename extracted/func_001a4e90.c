void func_001a4e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001a4e90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001a4e94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001a4e98: sq $s0, 0($sp)
    func_001a53c0();  // 1a53c0                                 // 0x001a4e9c: jal 0x1a53c0
    s0 = a0;                                                    // 0x001a4ea0: move $s0, $a0
    if (v0 != 0) goto label_0x1a4eb4;                           // 0x001a4ea4: bnez $v0, 0x1a4eb4
    a0 = s0;                                                    // 0x001a4ea8: move $a0, $s0
    goto label_0x1a4ec8;                                        // 0x001a4eac: b 0x1a4ec8
    v0 = 0;                                                     // 0x001a4eb0: move $v0, $zero
label_0x1a4eb4:
    func_001a54d0();  // 1a54d0                                 // 0x001a4eb4: jal 0x1a54d0
    a1 = 0;                                                     // 0x001a4eb8: move $a1, $zero
    v0 = *(uint8_t*)((v0) + 0x11);                              // 0x001a4ebc: lbu $v0, 0x11($v0)
    v0 = v0 + -1;                                               // 0x001a4ec0: addiu $v0, $v0, -1
    v0 = v0 & 0xff;                                             // 0x001a4ec4: andi $v0, $v0, 0xff
label_0x1a4ec8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001a4ec8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a4ecc: lq $s0, 0($sp)
    return;                                                     // 0x001a4ed0: jr $ra
    sp = sp + 0x20;                                             // 0x001a4ed4: addiu $sp, $sp, 0x20
}