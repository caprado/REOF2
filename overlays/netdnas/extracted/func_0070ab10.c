void func_0070ab10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070ab10: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0070ab14: sd $s0, 0x20($sp)
    s0 = a2;                                                    // 0x0070ab18: move $s0, $a2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0070ab1c: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x0070ab20: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070ab24: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x0070ab28: move $s2, $a0
    a1 = s0;                                                    // 0x0070ab2c: move $a1, $s0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0070ab30: sd $ra, 0x38($sp)
    func_00705d70();  // 705d70                                 // 0x0070ab34: jal 0x705d70
    a0 = sp + 0x10;                                             // 0x0070ab38: addiu $a0, $sp, 0x10
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x0070ab3c: lw $a0, 0x10($sp)
    if (a0 == 0) goto label_0x70abb8;                           // 0x0070ab40: beqz $a0, 0x70abb8
    v1 = 0;                                                     // 0x0070ab44: move $v1, $zero
    v0 = *(int32_t*)(s0);                                       // 0x0070ab48: lw $v0, 0($s0)
    v0 = v0 & 0x4000;                                           // 0x0070ab4c: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x70ab84;                           // 0x0070ab50: bnez $v0, 0x70ab84
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x0070ab54: sltu $v0, $v1, $a0
    a1 = s0;                                                    // 0x0070ab58: move $a1, $s0
    a2 = a0;                                                    // 0x0070ab5c: move $a2, $a0
label_0x70ab60:
    v1 = v1 + 1;                                                // 0x0070ab60: addiu $v1, $v1, 1
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x0070ab64: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x70abb8;                           // 0x0070ab68: beqz $v0, 0x70abb8
    a1 = a1 + 0x14;                                             // 0x0070ab6c: addiu $a1, $a1, 0x14
    v0 = *(int32_t*)(a1);                                       // 0x0070ab70: lw $v0, 0($a1)
    v0 = v0 & 0x4000;                                           // 0x0070ab74: andi $v0, $v0, 0x4000
    /* nop */                                                   // 0x0070ab78: nop 
    if (v0 == 0) goto label_0x70ab60;                           // 0x0070ab7c: beqz $v0, 0x70ab60
    v0 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x0070ab80: sltu $v0, $v1, $a0
label_0x70ab84:
    if (v0 == 0) goto label_0x70abbc;                           // 0x0070ab84: beqz $v0, 0x70abbc
    a3 = 0x74 << 16;                                            // 0x0070ab88: lui $a3, 0x74
    v0 = -0x80;                                                 // 0x0070ab8c: addiu $v0, $zero, -0x80
    *(uint8_t*)(sp) = s1;                                       // 0x0070ab90: sb $s1, 0($sp)
    *(uint8_t*)((sp) + 1) = v0;                                 // 0x0070ab94: sb $v0, 1($sp)
    a1 = sp;                                                    // 0x0070ab98: move $a1, $sp
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x0070ab9c: lw $a0, 0x1c($s2)
    v1 = *(int32_t*)(a0);                                       // 0x0070aba0: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0070aba4: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x0070aba8: jalr $v0
    a2 = 2;                                                     // 0x0070abac: addiu $a2, $zero, 2
    goto label_0x70abd8;                                        // 0x0070abb0: b 0x70abd8
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070abb4: ld $s0, 0x20($sp)
label_0x70abb8:
    a3 = 0x74 << 16;                                            // 0x0070abb8: lui $a3, 0x74
label_0x70abbc:
    a0 = s2;                                                    // 0x0070abbc: move $a0, $s2
    a1 = s1;                                                    // 0x0070abc0: move $a1, $s1
    a3 = 0x00745698;  // a3 + 0x5698                            // 0x0070abc4: addiu $a3, $a3, 0x5698
    a2 = 0;                                                     // 0x0070abc8: move $a2, $zero
    func_00705a98();  // 705a98                                 // 0x0070abcc: jal 0x705a98
    t0 = 0;                                                     // 0x0070abd0: move $t0, $zero
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0070abd4: ld $s0, 0x20($sp)
label_0x70abd8:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0070abd8: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0070abdc: ld $s2, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0070abe0: ld $ra, 0x38($sp)
    return;                                                     // 0x0070abe4: jr $ra
    sp = sp + 0x40;                                             // 0x0070abe8: addiu $sp, $sp, 0x40
}