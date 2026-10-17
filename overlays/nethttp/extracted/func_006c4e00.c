void func_006c4e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c4e00: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c4e04: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c4e08: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006c4e0c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c4e10: sd $ra, 0x30($sp)
    func_006cd050();  // 6cd050                                 // 0x006c4e14: jal 0x6cd050
    s0 = a0;                                                    // 0x006c4e18: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006c4e1c: lw $v0, 0xc($v0)
    if (s0 != 0) goto label_0x6c4e34;                           // 0x006c4e20: bnez $s0, 0x6c4e34
    if (s1 == 0) s1 = sp;                                       // 0x006c4e24: movz $s1, $sp, $s1
    /* call function at address in v0 */                        // 0x006c4e28: jalr $v0
    /* nop */                                                   // 0x006c4e2c: nop 
    s0 = v0;                                                    // 0x006c4e30: move $s0, $v0
label_0x6c4e34:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006c4e34: lw $v0, 0x10($s0)
    a0 = s0;                                                    // 0x006c4e38: move $a0, $s0
    /* call function at address in v0 */                        // 0x006c4e3c: jalr $v0
    a1 = s1;                                                    // 0x006c4e40: move $a1, $s1
    if (v0 != 0) goto label_0x6c4e50;                           // 0x006c4e44: bnez $v0, 0x6c4e50
    v0 = 0;                                                     // 0x006c4e48: move $v0, $zero
    v0 = *(int32_t*)(s1);                                       // 0x006c4e4c: lw $v0, 0($s1)
label_0x6c4e50:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c4e50: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c4e54: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c4e58: ld $s0, 0x10($sp)
    return;                                                     // 0x006c4e5c: jr $ra
    sp = sp + 0x40;                                             // 0x006c4e60: addiu $sp, $sp, 0x40
}