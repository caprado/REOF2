void func_006cafe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cafe8: addiu $sp, $sp, -0x10
    v1 = a2;                                                    // 0x006cafec: move $v1, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x006caff0: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x6cb008;                           // 0x006caff4: beqz $v1, 0x6cb008
    v0 = 0;                                                     // 0x006caff8: move $v0, $zero
    a2 = *(int32_t*)(a1);                                       // 0x006caffc: lw $a2, 0($a1)
    /* call function at address in v1 */                        // 0x006cb000: jalr $v1
    a1 = *(int32_t*)((a1) + 4);                                 // 0x006cb004: lw $a1, 4($a1)
label_0x6cb008:
    ra = *(int64_t*)(sp);                                       // 0x006cb008: ld $ra, 0($sp)
    return;                                                     // 0x006cb00c: jr $ra
    sp = sp + 0x10;                                             // 0x006cb010: addiu $sp, $sp, 0x10
}