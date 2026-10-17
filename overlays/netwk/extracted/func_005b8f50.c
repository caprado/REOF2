void func_005b8f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b8f50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b8f54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b8f58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b8f5c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b8f60: move $s1, $a0
    if (a2 == 0) goto label_0x5b8f74;                           // 0x005b8f64: beqz $a2, 0x5b8f74
    s0 = a1;                                                    // 0x005b8f68: move $s0, $a1
    v1 = *(int64_t*)((s1) + 0x40);                              // 0x005b8f6c: ld $v1, 0x40($s1)
    *(uint64_t*)(a2) = v1;                                      // 0x005b8f70: sd $v1, 0($a2)
label_0x5b8f74:
    a0 = *(uint8_t*)(s1);                                       // 0x005b8f74: lbu $a0, 0($s1)
    v1 = 4;                                                     // 0x005b8f78: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5b8f8c;                          // 0x005b8f7c: beq $a0, $v1, 0x5b8f8c
    v1 = 5;                                                     // 0x005b8f80: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5b8f9c;                          // 0x005b8f84: bne $a0, $v1, 0x5b8f9c
    /* nop */                                                   // 0x005b8f88: nop 
label_0x5b8f8c:
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x005b8f8c: lw $a1, 0xc($s1)
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005b8f90: lw $v0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x005b8f94: jalr $v0
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x005b8f98: lw $a0, 0x30($s0)
label_0x5b8f9c:
    a0 = *(uint8_t*)(s1);                                       // 0x005b8f9c: lbu $a0, 0($s1)
    v1 = 6;                                                     // 0x005b8fa0: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x5b8fb8;                          // 0x005b8fa4: bne $a0, $v1, 0x5b8fb8
    /* nop */                                                   // 0x005b8fa8: nop 
    a0 = *(int32_t*)((s1) + 4);                                 // 0x005b8fac: lw $a0, 4($s1)
    func_005baaf0();  // 5baaf0                                 // 0x005b8fb0: jal 0x5baaf0
    a1 = s0;                                                    // 0x005b8fb4: move $a1, $s0
label_0x5b8fb8:
    *(uint8_t*)(s1) = 0;                                        // 0x005b8fb8: sb $zero, 0($s1)
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x005b8fbc: sw $zero, 0x1c($s1)
    *(uint64_t*)((s1) + 0x20) = 0;                              // 0x005b8fc0: sd $zero, 0x20($s1)
    v1 = *(int32_t*)((s1) + 0x2c);                              // 0x005b8fc4: lw $v1, 0x2c($s1)
    *(uint32_t*)((s1) + 0x38) = v1;                             // 0x005b8fc8: sw $v1, 0x38($s1)
    *(uint32_t*)((s1) + 0x34) = v1;                             // 0x005b8fcc: sw $v1, 0x34($s1)
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x005b8fd0: lw $v1, 0x3c($s1)
    if (v1 == 0) goto label_0x5b8ff0;                           // 0x005b8fd4: beqz $v1, 0x5b8ff0
    a0 = 0;                                                     // 0x005b8fd8: move $a0, $zero
    a1 = 0;                                                     // 0x005b8fdc: move $a1, $zero
    /* call function at address in v1 */                        // 0x005b8fe0: jalr $v1
    a2 = 0;                                                     // 0x005b8fe4: move $a2, $zero
    *(uint64_t*)((s1) + 0x40) = v0;                             // 0x005b8fe8: sd $v0, 0x40($s1)
    *(uint64_t*)((s0) + 0x38) = v0;                             // 0x005b8fec: sd $v0, 0x38($s0)
label_0x5b8ff0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b8ff0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b8ff4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b8ff8: lq $s0, 0($sp)
    return;                                                     // 0x005b8ffc: jr $ra
    sp = sp + 0x30;                                             // 0x005b9000: addiu $sp, $sp, 0x30
}