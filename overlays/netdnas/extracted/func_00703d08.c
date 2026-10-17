void func_00703d08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00703d08: addiu $sp, $sp, -0x10
    v0 = 0x203;                                                 // 0x00703d0c: addiu $v0, $zero, 0x203
    *(uint64_t*)(sp) = s0;                                      // 0x00703d10: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00703d14: move $s0, $a1
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00703d18: sd $ra, 8($sp)
    a1 = a2;                                                    // 0x00703d1c: move $a1, $a2
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x00703d20: lw $v1, 0x2c($s0)
    v1 = v1 & 2;                                                // 0x00703d24: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x703d48;                           // 0x00703d28: beqz $v1, 0x703d48
    a2 = 8;                                                     // 0x00703d2c: addiu $a2, $zero, 8
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00703d30: lw $a0, 0x28($s0)
    func_007142b0();  // 7142b0                                 // 0x00703d34: jal 0x7142b0
    a0 = a0 + 0x34;                                             // 0x00703d38: addiu $a0, $a0, 0x34
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00703d3c: lw $v1, 0x28($s0)
    v0 = 0;                                                     // 0x00703d40: move $v0, $zero
    *(uint32_t*)((v1) + 0x30) = s0;                             // 0x00703d44: sw $s0, 0x30($v1)
label_0x703d48:
    s0 = *(int64_t*)(sp);                                       // 0x00703d48: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00703d4c: ld $ra, 8($sp)
    return;                                                     // 0x00703d50: jr $ra
    sp = sp + 0x10;                                             // 0x00703d54: addiu $sp, $sp, 0x10
}