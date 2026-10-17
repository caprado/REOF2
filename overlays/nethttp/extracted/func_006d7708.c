void func_006d7708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d7708: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d770c: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d7710: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006d7714: lw $v0, 0($a1)
    v0 = v1 - v0;                                               // 0x006d7718: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6d7774;                           // 0x006d771c: bnez $v0, 0x6d7774
    ra = *(int64_t*)(sp);                                       // 0x006d7720: ld $ra, 0($sp)
    v0 = 0x70 << 16;                                            // 0x006d7724: lui $v0, 0x70
    a2 = g_00705fc8;  // Global at 0x00705fc8                   // 0x006d7728: lw $a2, 0x5fc8($v0)
    if (a2 == 0) { a0 = *(int32_t*)((a0) + 8); goto label_0x6d7768; }  // 0x006d772c: beqzl $a2, 0x6d7768
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7730: lw $a0, 8($a0)
    v0 = *(int32_t*)(a2);                                       // 0x006d7734: lw $v0, 0($a2)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006d7738: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d7764;                           // 0x006d773c: beqz $v0, 0x6d7764
    v1 = v1 << 2;                                               // 0x006d7740: sll $v1, $v1, 2
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006d7744: lw $v0, 4($a2)
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006d7748: lw $a0, 8($a0)
    v1 = v1 + v0;                                               // 0x006d774c: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006d7750: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d7754: jalr $v0
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006d7758: lw $a1, 8($a1)
    goto label_0x6d7774;                                        // 0x006d775c: b 0x6d7774
    ra = *(int64_t*)(sp);                                       // 0x006d7760: ld $ra, 0($sp)
label_0x6d7764:
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006d7764: lw $a0, 8($a0)
label_0x6d7768:
    func_0010ab20();  // 10ab20                                 // 0x006d7768: jal 0x10ab20
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006d776c: lw $a1, 8($a1)
    ra = *(int64_t*)(sp);                                       // 0x006d7770: ld $ra, 0($sp)
label_0x6d7774:
    return;                                                     // 0x006d7774: jr $ra
    sp = sp + 0x10;                                             // 0x006d7778: addiu $sp, $sp, 0x10
}