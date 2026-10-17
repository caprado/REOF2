void func_006dc3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dc3c0: addiu $sp, $sp, -0x10
    v1 = *(int32_t*)(a0);                                       // 0x006dc3c4: lw $v1, 0($a0)
    *(uint64_t*)(sp) = ra;                                      // 0x006dc3c8: sd $ra, 0($sp)
    t4 = a2;                                                    // 0x006dc3cc: move $t4, $a2
    t5 = a3;                                                    // 0x006dc3d0: move $t5, $a3
    t6 = t0;                                                    // 0x006dc3d4: move $t6, $t0
    t7 = t1;                                                    // 0x006dc3d8: move $t7, $t1
    t3 = t2;                                                    // 0x006dc3dc: move $t3, $t2
    a2 = a1;                                                    // 0x006dc3e0: move $a2, $a1
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006dc3e4: lw $v0, 0xc($v1)
    a3 = t4;                                                    // 0x006dc3e8: move $a3, $t4
    t0 = t5;                                                    // 0x006dc3ec: move $t0, $t5
    t1 = t6;                                                    // 0x006dc3f0: move $t1, $t6
    t2 = t7;                                                    // 0x006dc3f4: move $t2, $t7
    /* call function at address in v0 */                        // 0x006dc3f8: jalr $v0
    a1 = 0xa;                                                   // 0x006dc3fc: addiu $a1, $zero, 0xa
    ra = *(int64_t*)(sp);                                       // 0x006dc400: ld $ra, 0($sp)
    return;                                                     // 0x006dc404: jr $ra
    sp = sp + 0x10;                                             // 0x006dc408: addiu $sp, $sp, 0x10
}