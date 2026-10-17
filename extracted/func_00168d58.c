void func_00168d58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00168d58: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00168d5c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00168d60: sd $ra, 0x18($sp)
    func_00178db0();  // 178db0                                 // 0x00168d64: jal 0x178db0
    /* nop */                                                   // 0x00168d68: nop 
    s0 = v0;                                                    // 0x00168d6c: move $s0, $v0
    a1 = sp;                                                    // 0x00168d70: move $a1, $sp
    if (s0 == 0) goto label_0x168d9c;                           // 0x00168d74: beqz $s0, 0x168d9c
    a0 = s0;                                                    // 0x00168d78: move $a0, $s0
    func_00178fc8();  // 178fc8                                 // 0x00168d7c: jal 0x178fc8
    /* nop */                                                   // 0x00168d80: nop 
    a0 = s0;                                                    // 0x00168d84: move $a0, $s0
    v1 = *(int32_t*)(sp);                                       // 0x00168d88: lw $v1, 0($sp)
    if (v0 == 0) v1 = 0;                                        // 0x00168d8c: movz $v1, $zero, $v0
    func_00178e78();  // 178e78                                 // 0x00168d90: jal 0x178e78
    *(uint32_t*)(sp) = v1;                                      // 0x00168d94: sw $v1, 0($sp)
    v0 = *(int32_t*)(sp);                                       // 0x00168d98: lw $v0, 0($sp)
label_0x168d9c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00168d9c: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00168da0: ld $ra, 0x18($sp)
    return;                                                     // 0x00168da4: jr $ra
    sp = sp + 0x20;                                             // 0x00168da8: addiu $sp, $sp, 0x20
}