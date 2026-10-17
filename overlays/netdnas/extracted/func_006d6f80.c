void func_006d6f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d6f80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d6f84: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d6f88: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006d6f8c: lw $v0, 0($a1)
    v0 = v1 - v0;                                               // 0x006d6f90: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6d6fec;                           // 0x006d6f94: bnez $v0, 0x6d6fec
    ra = *(int64_t*)(sp);                                       // 0x006d6f98: ld $ra, 0($sp)
    v0 = 0x74 << 16;                                            // 0x006d6f9c: lui $v0, 0x74
    a2 = g_00742498;  // Global at 0x00742498                   // 0x006d6fa0: lw $a2, 0x2498($v0)
    if (a2 == 0) { a0 = *(int32_t*)((a0) + 8); goto label_0x6d6fe0; }  // 0x006d6fa4: beqzl $a2, 0x6d6fe0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d6fa8: lw $a0, 8($a0)
    v0 = *(int32_t*)(a2);                                       // 0x006d6fac: lw $v0, 0($a2)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006d6fb0: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d6fdc;                           // 0x006d6fb4: beqz $v0, 0x6d6fdc
    v1 = v1 << 2;                                               // 0x006d6fb8: sll $v1, $v1, 2
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006d6fbc: lw $v0, 4($a2)
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006d6fc0: lw $a0, 8($a0)
    v1 = v1 + v0;                                               // 0x006d6fc4: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006d6fc8: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d6fcc: jalr $v0
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006d6fd0: lw $a1, 8($a1)
    goto label_0x6d6fec;                                        // 0x006d6fd4: b 0x6d6fec
    ra = *(int64_t*)(sp);                                       // 0x006d6fd8: ld $ra, 0($sp)
label_0x6d6fdc:
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006d6fdc: lw $a0, 8($a0)
label_0x6d6fe0:
    func_0010ab20();  // 10ab20                                 // 0x006d6fe0: jal 0x10ab20
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006d6fe4: lw $a1, 8($a1)
    ra = *(int64_t*)(sp);                                       // 0x006d6fe8: ld $ra, 0($sp)
label_0x6d6fec:
    return;                                                     // 0x006d6fec: jr $ra
    sp = sp + 0x10;                                             // 0x006d6ff0: addiu $sp, $sp, 0x10
}