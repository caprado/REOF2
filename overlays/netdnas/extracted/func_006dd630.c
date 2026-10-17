void func_006dd630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dd630: addiu $sp, $sp, -0x10
    v1 = *(int32_t*)(a0);                                       // 0x006dd634: lw $v1, 0($a0)
    *(uint64_t*)(sp) = ra;                                      // 0x006dd638: sd $ra, 0($sp)
    t4 = a2;                                                    // 0x006dd63c: move $t4, $a2
    t5 = a3;                                                    // 0x006dd640: move $t5, $a3
    t6 = t0;                                                    // 0x006dd644: move $t6, $t0
    t7 = t1;                                                    // 0x006dd648: move $t7, $t1
    t3 = t2;                                                    // 0x006dd64c: move $t3, $t2
    a2 = a1;                                                    // 0x006dd650: move $a2, $a1
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006dd654: lw $v0, 0xc($v1)
    a3 = t4;                                                    // 0x006dd658: move $a3, $t4
    t0 = t5;                                                    // 0x006dd65c: move $t0, $t5
    t1 = t6;                                                    // 0x006dd660: move $t1, $t6
    t2 = t7;                                                    // 0x006dd664: move $t2, $t7
    /* call function at address in v0 */                        // 0x006dd668: jalr $v0
    a1 = 2;                                                     // 0x006dd66c: addiu $a1, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x006dd670: ld $ra, 0($sp)
    return;                                                     // 0x006dd674: jr $ra
    sp = sp + 0x10;                                             // 0x006dd678: addiu $sp, $sp, 0x10
}