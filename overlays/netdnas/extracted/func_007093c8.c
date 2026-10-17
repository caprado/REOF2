void func_007093c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007093c8: addiu $sp, $sp, -0x30
    t2 = t1;                                                    // 0x007093cc: move $t2, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007093d0: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x007093d4: move $s1, $t0
    t1 = sp;                                                    // 0x007093d8: move $t1, $sp
    t3 = sp + 4;                                                // 0x007093dc: addiu $t3, $sp, 4
    t0 = 0;                                                     // 0x007093e0: move $t0, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007093e4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007093e8: sd $ra, 0x20($sp)
    func_007094e8();  // 7094e8                                 // 0x007093ec: jal 0x7094e8
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x007093f0: sw $zero, 4($sp)
    s0 = v0;                                                    // 0x007093f4: move $s0, $v0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x007093f8: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x70940c;                           // 0x007093fc: beqz $v0, 0x70940c
    a0 = v0;                                                    // 0x00709400: move $a0, $v0
    func_007143c0();  // 7143c0                                 // 0x00709404: jal 0x7143c0
    /* nop */                                                   // 0x00709408: nop 
label_0x70940c:
    if (s0 != 0) goto label_0x709424;                           // 0x0070940c: bnez $s0, 0x709424
    v0 = s0;                                                    // 0x00709410: move $v0, $s0
    if (s1 == 0) goto label_0x709420;                           // 0x00709414: beqz $s1, 0x709420
    v0 = *(int32_t*)(sp);                                       // 0x00709418: lw $v0, 0($sp)
    *(uint32_t*)(s1) = v0;                                      // 0x0070941c: sw $v0, 0($s1)
label_0x709420:
    v0 = 0;                                                     // 0x00709420: move $v0, $zero
label_0x709424:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00709424: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00709428: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070942c: ld $ra, 0x20($sp)
    return;                                                     // 0x00709430: jr $ra
    sp = sp + 0x30;                                             // 0x00709434: addiu $sp, $sp, 0x30
}