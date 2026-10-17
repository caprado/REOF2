void func_006b80f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b80f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b80f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b80f8: move $s0, $a0
    if (s0 != 0) goto label_0x6b810c;                           // 0x006b80fc: bnez $s0, 0x6b810c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b8100: sd $ra, 0x10($sp)
    goto label_0x6b8154;                                        // 0x006b8104: b 0x6b8154
    v0 = -1;                                                    // 0x006b8108: addiu $v0, $zero, -1
label_0x6b810c:
    a0 = *(int32_t*)(s0);                                       // 0x006b810c: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b8124; }  // 0x006b8110: beqzl $a0, 0x6b8124
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8114: lw $a0, 8($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b8118: jal 0x6b97f8
    /* nop */                                                   // 0x006b811c: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b8120: lw $a0, 8($s0)
label_0x6b8124:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6b8138; }  // 0x006b8124: beqzl $a0, 0x6b8138
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8128: lw $a0, 4($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b812c: jal 0x6b97f8
    /* nop */                                                   // 0x006b8130: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b8134: lw $a0, 4($s0)
label_0x6b8138:
    if (a0 == 0) goto label_0x6b8148;                           // 0x006b8138: beqz $a0, 0x6b8148
    /* nop */                                                   // 0x006b813c: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006b8140: jal 0x6b97f8
    /* nop */                                                   // 0x006b8144: nop 
label_0x6b8148:
    func_006b97f8();  // 6b97f8                                 // 0x006b8148: jal 0x6b97f8
    a0 = s0;                                                    // 0x006b814c: move $a0, $s0
    v0 = 0;                                                     // 0x006b8150: move $v0, $zero
label_0x6b8154:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b8154: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b8158: ld $s0, 0($sp)
    return;                                                     // 0x006b815c: jr $ra
    sp = sp + 0x20;                                             // 0x006b8160: addiu $sp, $sp, 0x20
}