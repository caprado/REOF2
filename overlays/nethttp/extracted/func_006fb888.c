void func_006fb888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fb888: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fb88c: sd $ra, 0($sp)
    a2 = *(int32_t*)(a0);                                       // 0x006fb890: lw $a2, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006fb894: lw $v0, 0($a1)
    v1 = a2 - v0;                                               // 0x006fb898: subu $v1, $a2, $v0
    if (v1 != 0) goto label_0x6fb8c4;                           // 0x006fb89c: bnez $v1, 0x6fb8c4
    v0 = v1;                                                    // 0x006fb8a0: move $v0, $v1
    v0 = 1;                                                     // 0x006fb8a4: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x6fb8c4;                          // 0x006fb8a8: bne $a2, $v0, 0x6fb8c4
    v0 = v1;                                                    // 0x006fb8ac: move $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fb8b0: lw $a0, 4($a0)
    func_006fb078();  // 6fb078                                 // 0x006fb8b4: jal 0x6fb078
    a1 = *(int32_t*)((a1) + 4);                                 // 0x006fb8b8: lw $a1, 4($a1)
    v1 = v0;                                                    // 0x006fb8bc: move $v1, $v0
    v0 = v1;                                                    // 0x006fb8c0: move $v0, $v1
label_0x6fb8c4:
    ra = *(int64_t*)(sp);                                       // 0x006fb8c4: ld $ra, 0($sp)
    return;                                                     // 0x006fb8c8: jr $ra
    sp = sp + 0x10;                                             // 0x006fb8cc: addiu $sp, $sp, 0x10
}