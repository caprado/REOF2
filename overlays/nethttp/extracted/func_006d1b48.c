void func_006d1b48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1b48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d1b4c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1b50: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d1b54: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006d1b58: lw $v1, 0x14($s0)
    v0 = v1 & 0x100;                                            // 0x006d1b5c: andi $v0, $v1, 0x100
    if (v0 != 0) goto label_0x6d1b88;                           // 0x006d1b60: bnez $v0, 0x6d1b88
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1b64: lw $a0, 0xc($s0)
    v0 = v1 | 0x100;                                            // 0x006d1b68: ori $v0, $v1, 0x100
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006d1b6c: lw $a1, 8($s0)
    a3 = 0;                                                     // 0x006d1b70: move $a3, $zero
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006d1b74: lw $a2, 4($s0)
    t0 = 0;                                                     // 0x006d1b78: move $t0, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006d1b7c: jal 0x6dc2f0
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006d1b80: sw $v0, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1b84: lw $a0, 0xc($s0)
label_0x6d1b88:
    func_006dc4b0();  // 6dc4b0                                 // 0x006d1b88: jal 0x6dc4b0
    a1 = 0;                                                     // 0x006d1b8c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1b90: ld $ra, 0x10($sp)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006d1b94: sltiu $v0, $v0, 1
    s0 = *(int64_t*)(sp);                                       // 0x006d1b98: ld $s0, 0($sp)
    return;                                                     // 0x006d1b9c: jr $ra
    sp = sp + 0x20;                                             // 0x006d1ba0: addiu $sp, $sp, 0x20
}