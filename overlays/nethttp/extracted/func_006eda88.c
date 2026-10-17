void func_006eda88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eda88: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eda8c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eda90: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006eda94: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eda98: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006eda9c: move $s1, $a0
    if (s2 != 0) goto label_0x6edab8;                           // 0x006edaa0: bnez $s2, 0x6edab8
    *(uint64_t*)(sp) = s0;                                      // 0x006edaa4: sd $s0, 0($sp)
    a0 = 0x14;                                                  // 0x006edaa8: addiu $a0, $zero, 0x14
    a1 = 0xca;                                                  // 0x006edaac: addiu $a1, $zero, 0xca
    goto label_0x6edaf4;                                        // 0x006edab0: b 0x6edaf4
    a2 = 0x23;                                                  // 0x006edab4: addiu $a2, $zero, 0x23
label_0x6edab8:
    a0 = *(int32_t*)((s1) + 0x84);                              // 0x006edab8: lw $a0, 0x84($s1)
    if (a0 == 0) goto label_0x6edad4;                           // 0x006edabc: beqz $a0, 0x6edad4
    /* nop */                                                   // 0x006edac0: nop 
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006edac4: lw $v0, 0xdc($s1)
    v1 = *(int32_t*)((v0) + 0xa0);                              // 0x006edac8: lw $v1, 0xa0($v0)
    if (a0 != v1) goto label_0x6edb20;                          // 0x006edacc: bne $a0, $v1, 0x6edb20
    /* nop */                                                   // 0x006edad0: nop 
label_0x6edad4:
    func_006eb898();  // 6eb898                                 // 0x006edad4: jal 0x6eb898
    /* nop */                                                   // 0x006edad8: nop 
    s0 = v0;                                                    // 0x006edadc: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0x84); goto label_0x6edb08; }  // 0x006edae0: bnezl $s0, 0x6edb08
    /* (delay slot executed only when the branch above is taken) */  // 0x006edae4: lw $a0, 0x84($s1)
    a0 = 0x14;                                                  // 0x006edae8: addiu $a0, $zero, 0x14
    a1 = 0xca;                                                  // 0x006edaec: addiu $a1, $zero, 0xca
    a2 = 0x21;                                                  // 0x006edaf0: addiu $a2, $zero, 0x21
label_0x6edaf4:
    a3 = 0;                                                     // 0x006edaf4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006edaf8: jal 0x6d3230
    t0 = 0;                                                     // 0x006edafc: move $t0, $zero
    goto label_0x6edb28;                                        // 0x006edb00: b 0x6edb28
    v0 = 0;                                                     // 0x006edb04: move $v0, $zero
label_0x6edb08:
    if (a0 == 0) { *(uint32_t*)((s1) + 0x84) = s0; goto label_0x6edb1c; }  // 0x006edb08: beqzl $a0, 0x6edb1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006edb0c: sw $s0, 0x84($s1)
    func_006eb908();  // 6eb908                                 // 0x006edb10: jal 0x6eb908
    /* nop */                                                   // 0x006edb14: nop 
    *(uint32_t*)((s1) + 0x84) = s0;                             // 0x006edb18: sw $s0, 0x84($s1)
label_0x6edb1c:
    a0 = s0;                                                    // 0x006edb1c: move $a0, $s0
label_0x6edb20:
    func_006ed8e8();  // 6ed8e8                                 // 0x006edb20: jal 0x6ed8e8
    a1 = s2;                                                    // 0x006edb24: move $a1, $s2
label_0x6edb28:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006edb28: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006edb2c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006edb30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006edb34: ld $s0, 0($sp)
    return;                                                     // 0x006edb38: jr $ra
    sp = sp + 0x40;                                             // 0x006edb3c: addiu $sp, $sp, 0x40
}