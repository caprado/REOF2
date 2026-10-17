void func_006dfa48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006dfa48: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006dfa4c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3b08);                            // 0x006dfa50: lw $v0, 0x3b08($v0)
    if (v0 == 0) goto label_0x6dfa6c;                           // 0x006dfa54: beqz $v0, 0x6dfa6c
    *(uint64_t*)(sp) = ra;                                      // 0x006dfa58: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006dfa5c: jalr $v0
    /* nop */                                                   // 0x006dfa60: nop 
    goto label_0x6dfa74;                                        // 0x006dfa64: b 0x6dfa74
    ra = *(int64_t*)(sp);                                       // 0x006dfa68: ld $ra, 0($sp)
label_0x6dfa6c:
    v0 = 0;                                                     // 0x006dfa6c: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006dfa70: ld $ra, 0($sp)
label_0x6dfa74:
    return;                                                     // 0x006dfa74: jr $ra
    sp = sp + 0x10;                                             // 0x006dfa78: addiu $sp, $sp, 0x10
}