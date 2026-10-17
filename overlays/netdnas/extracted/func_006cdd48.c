void func_006cdd48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdd48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdd4c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdd50: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006cdd54: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdd58: lw $v1, 0x1c($s0)
    if (v1 == 0) goto label_0x6cdd80;                           // 0x006cdd5c: beqz $v1, 0x6cdd80
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdd60: ld $ra, 0x10($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006cdd64: lw $v0, 0($v1)
    if (v0 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6cdd70; } // 0x006cdd68: bnezl $v0, 0x6cdd70
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdd6c: sw $zero, 0($v1)
label_0x6cdd70:
    func_006d4e30();  // 6d4e30                                 // 0x006cdd70: jal 0x6d4e30
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdd74: lw $a0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006cdd78: sw $zero, 0x1c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdd7c: ld $ra, 0x10($sp)
label_0x6cdd80:
    v0 = 0;                                                     // 0x006cdd80: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006cdd84: ld $s0, 0($sp)
    return;                                                     // 0x006cdd88: jr $ra
    sp = sp + 0x20;                                             // 0x006cdd8c: addiu $sp, $sp, 0x20
}