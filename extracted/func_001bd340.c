void func_001bd340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -5;                                                    // 0x001bd340: addiu $v0, $zero, -5
    if (a1 != v0) goto label_0x1bd354;                          // 0x001bd344: bne $a1, $v0, 0x1bd354
    /* nop */                                                   // 0x001bd348: nop 
    goto label_0x1bd35c;                                        // 0x001bd34c: b 0x1bd35c
    *(uint32_t*)((a0) + 8) = v0;                                // 0x001bd350: sw $v0, 8($a0)
label_0x1bd354:
    v0 = -0x63;                                                 // 0x001bd354: addiu $v0, $zero, -0x63
    *(uint32_t*)((a0) + 8) = v0;                                // 0x001bd358: sw $v0, 8($a0)
label_0x1bd35c:
    return func_001bdb40();  // Tail call                       // 0x001bd35c: j 0x1bdb40
}