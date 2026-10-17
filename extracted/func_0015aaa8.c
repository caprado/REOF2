void func_0015aaa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0015aaa8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0015aaac: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x0015aab0: move $s0, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0015aab4: sd $s3, 0x38($sp)
    s3 = sp + 0x10;                                             // 0x0015aab8: addiu $s3, $sp, 0x10
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0015aabc: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0015aac0: sd $s2, 0x30($sp)
    goto label_0x15ab90;                                        // 0x0015aac4: b 0x15ab90
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0015aac8: sd $ra, 0x40($sp)
    /* nop */                                                   // 0x0015aacc: nop 
label_0x15aad0:
    func_00158410();  // 158410                                 // 0x0015aad0: jal 0x158410
    a0 = *(int32_t*)(sp);                                       // 0x0015aad4: lw $a0, 0($sp)
    a3 = s3;                                                    // 0x0015aad8: move $a3, $s3
    s1 = v0;                                                    // 0x0015aadc: move $s1, $v0
    a0 = sp;                                                    // 0x0015aae0: move $a0, $sp
    if (s1 != 0) goto label_0x15ab30;                           // 0x0015aae4: bnez $s1, 0x15ab30
    a2 = sp;                                                    // 0x0015aae8: move $a2, $sp
    a1 = *(int32_t*)((sp) + 4);                                 // 0x0015aaec: lw $a1, 4($sp)
    func_001404a0();  // 1404a0                                 // 0x0015aaf0: jal 0x1404a0
    a1 = a1 + -3;                                               // 0x0015aaf4: addiu $a1, $a1, -3
    v1 = *(int32_t*)(s0);                                       // 0x0015aaf8: lw $v1, 0($s0)
    a0 = s0;                                                    // 0x0015aafc: move $a0, $s0
    a1 = 0;                                                     // 0x0015ab00: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0015ab04: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x0015ab08: jalr $v0
    a2 = sp;                                                    // 0x0015ab0c: move $a2, $sp
    v1 = *(int32_t*)(s0);                                       // 0x0015ab10: lw $v1, 0($s0)
    a0 = s0;                                                    // 0x0015ab14: move $a0, $s0
    a1 = 1;                                                     // 0x0015ab18: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0015ab1c: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x0015ab20: jalr $v0
    a2 = s3;                                                    // 0x0015ab24: move $a2, $s3
    goto label_0x15ab94;                                        // 0x0015ab28: b 0x15ab94
    v1 = *(int32_t*)(s0);                                       // 0x0015ab2c: lw $v1, 0($s0)
label_0x15ab30:
    func_00158278();  // 158278                                 // 0x0015ab30: jal 0x158278
    a0 = s1;                                                    // 0x0015ab34: move $a0, $s1
    a3 = s3;                                                    // 0x0015ab38: move $a3, $s3
    a1 = *(int32_t*)(sp);                                       // 0x0015ab3c: lw $a1, 0($sp)
    a0 = sp;                                                    // 0x0015ab40: move $a0, $sp
    a2 = sp;                                                    // 0x0015ab44: move $a2, $sp
    s2 = v0;                                                    // 0x0015ab48: move $s2, $v0
    func_001404a0();  // 1404a0                                 // 0x0015ab4c: jal 0x1404a0
    a1 = s1 - a1;                                               // 0x0015ab50: subu $a1, $s1, $a1
    v1 = *(int32_t*)(s0);                                       // 0x0015ab54: lw $v1, 0($s0)
    a0 = s0;                                                    // 0x0015ab58: move $a0, $s0
    a1 = 0;                                                     // 0x0015ab5c: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0015ab60: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x0015ab64: jalr $v0
    a2 = sp;                                                    // 0x0015ab68: move $a2, $sp
    v1 = *(int32_t*)(s0);                                       // 0x0015ab6c: lw $v1, 0($s0)
    a0 = s0;                                                    // 0x0015ab70: move $a0, $s0
    a2 = s3;                                                    // 0x0015ab74: move $a2, $s3
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0015ab78: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x0015ab7c: jalr $v0
    a1 = 1;                                                     // 0x0015ab80: addiu $a1, $zero, 1
    goto label_0x15abe4;                                        // 0x0015ab84: b 0x15abe4
    v0 = s2;                                                    // 0x0015ab88: move $v0, $s2
    /* nop */                                                   // 0x0015ab8c: nop 
label_0x15ab90:
    v1 = *(int32_t*)(s0);                                       // 0x0015ab90: lw $v1, 0($s0)
label_0x15ab94:
    a2 = 0x7fff << 16;                                          // 0x0015ab94: lui $a2, 0x7fff
    a1 = 1;                                                     // 0x0015ab98: addiu $a1, $zero, 1
    a2 = 0x7fffffff;  // a2 | 0xffff                            // 0x0015ab9c: ori $a2, $a2, 0xffff
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x0015aba0: lw $v0, 0x18($v1)
    a0 = s0;                                                    // 0x0015aba4: move $a0, $s0
    /* call function at address in v0 */                        // 0x0015aba8: jalr $v0
    a3 = sp;                                                    // 0x0015abac: move $a3, $sp
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0015abb0: lw $v0, 4($sp)
    a1 = v0;                                                    // 0x0015abb4: move $a1, $v0
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x0015abb8: slti $v0, $v0, 4
    if (v0 == 0) goto label_0x15aad0;                           // 0x0015abbc: beqz $v0, 0x15aad0
    a2 = -1;                                                    // 0x0015abc0: addiu $a2, $zero, -1
    v1 = *(int32_t*)(s0);                                       // 0x0015abc4: lw $v1, 0($s0)
    a0 = s0;                                                    // 0x0015abc8: move $a0, $s0
    a1 = 1;                                                     // 0x0015abcc: addiu $a1, $zero, 1
    a2 = sp;                                                    // 0x0015abd0: move $a2, $sp
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0015abd4: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x0015abd8: jalr $v0
    s2 = 0;                                                     // 0x0015abdc: move $s2, $zero
    v0 = s2;                                                    // 0x0015abe0: move $v0, $s2
label_0x15abe4:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0015abe4: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0015abe8: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0015abec: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0015abf0: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0015abf4: ld $ra, 0x40($sp)
    return;                                                     // 0x0015abf8: jr $ra
    sp = sp + 0x50;                                             // 0x0015abfc: addiu $sp, $sp, 0x50
}