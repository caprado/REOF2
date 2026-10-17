void func_0070ac40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070ac40: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x0070ac44: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070ac48: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0070ac4c: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070ac50: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0070ac54: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x70ad0c;                           // 0x0070ac58: beqz $v1, 0x70ad0c
    a0 = sp;                                                    // 0x0070ac5c: move $a0, $sp
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x0070ac60: lw $a2, 0xc($s0)
    func_00705e00();  // 705e00                                 // 0x0070ac64: jal 0x705e00
    a1 = sp + 4;                                                // 0x0070ac68: addiu $a1, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70ad10; }  // 0x0070ac6c: bnezl $v0, 0x70ad10
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ac70: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x0070ac74: lw $a1, 0($sp)
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x0070ac78: lw $a2, 0x10($s0)
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x0070ac7c: sltu $v0, $a2, $a1
    if (v0 == 0) { t1 = *(int32_t*)((s0) + 4); goto label_0x70acc8; }  // 0x0070ac80: beqzl $v0, 0x70acc8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ac84: lw $t1, 4($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0070ac88: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x70aca4;                           // 0x0070ac8c: beqz $v0, 0x70aca4
    a0 = v0;                                                    // 0x0070ac90: move $a0, $v0
    func_00714288();  // 714288                                 // 0x0070ac94: jal 0x714288
    a1 = 0;                                                     // 0x0070ac98: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0070ac9c: lw $v0, 0x14($s0)
    a1 = *(int32_t*)(sp);                                       // 0x0070aca0: lw $a1, 0($sp)
label_0x70aca4:
    func_00714350();  // 714350                                 // 0x0070aca4: jal 0x714350
    a0 = v0;                                                    // 0x0070aca8: move $a0, $v0
    v1 = v0;                                                    // 0x0070acac: move $v1, $v0
    v0 = 0x803;                                                 // 0x0070acb0: addiu $v0, $zero, 0x803
    if (v1 == 0) goto label_0x70ad0c;                           // 0x0070acb4: beqz $v1, 0x70ad0c
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0070acb8: sw $v1, 0x14($s0)
    a1 = *(int32_t*)(sp);                                       // 0x0070acbc: lw $a1, 0($sp)
    *(uint32_t*)((s0) + 0x10) = a1;                             // 0x0070acc0: sw $a1, 0x10($s0)
    t1 = *(int32_t*)((s0) + 4);                                 // 0x0070acc4: lw $t1, 4($s0)
label_0x70acc8:
    a2 = a1;                                                    // 0x0070acc8: move $a2, $a1
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x0070accc: lw $a0, 0x14($s0)
    a3 = sp + 4;                                                // 0x0070acd0: addiu $a3, $sp, 4
    t0 = *(int32_t*)((s0) + 0xc);                               // 0x0070acd4: lw $t0, 0xc($s0)
    a1 = sp;                                                    // 0x0070acd8: move $a1, $sp
    func_00705fe0();  // 705fe0                                 // 0x0070acdc: jal 0x705fe0
    t1 = t1 + -1;                                               // 0x0070ace0: addiu $t1, $t1, -1
    a0 = *(int32_t*)(s0);                                       // 0x0070ace4: lw $a0, 0($s0)
    func_00713360();  // 713360                                 // 0x0070ace8: jal 0x713360
    a1 = 1;                                                     // 0x0070acec: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0070acf0: sw $zero, 4($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x0070acf4: lw $a0, 0x1c($s0)
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x0070acf8: lw $a1, 0x14($s0)
    v1 = *(int32_t*)(a0);                                       // 0x0070acfc: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0070ad00: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x0070ad04: jalr $v0
    a2 = *(int32_t*)(sp);                                       // 0x0070ad08: lw $a2, 0($sp)
label_0x70ad0c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070ad0c: ld $s0, 0x10($sp)
label_0x70ad10:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070ad10: ld $ra, 0x18($sp)
    return;                                                     // 0x0070ad14: jr $ra
    sp = sp + 0x20;                                             // 0x0070ad18: addiu $sp, $sp, 0x20
}