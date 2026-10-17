void func_00710e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00710e20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00710e24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00710e28: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x00710e2c: jal 0x1afb10
    s0 = a0;                                                    // 0x00710e30: move $s0, $a0
    v1 = 1;                                                     // 0x00710e34: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x710e74;                          // 0x00710e38: bne $v0, $v1, 0x710e74
    /* nop */                                                   // 0x00710e3c: nop 
    v0 = *(uint8_t*)((s0) + 0x100);                             // 0x00710e40: lbu $v0, 0x100($s0)
    if (v0 == 0) goto label_0x710e74;                           // 0x00710e44: beqz $v0, 0x710e74
    /* nop */                                                   // 0x00710e48: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00710e4c: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x00710e50: lui $v0, 0x75
    v0 = 0x00750b30;  // v0 + 0xb30                             // 0x00710e54: addiu $v0, $v0, 0xb30
    v1 = v1 << 2;                                               // 0x00710e58: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00710e5c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00710e60: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00710e64: jalr $v0
    a0 = s0;                                                    // 0x00710e68: move $a0, $s0
    goto label_0x710e98;                                        // 0x00710e6c: b 0x710e98
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00710e70: ld $ra, 0x10($sp)
label_0x710e74:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00710e74: lbu $v1, 2($s0)
    v0 = 0x75 << 16;                                            // 0x00710e78: lui $v0, 0x75
    v0 = 0x00750af0;  // v0 + 0xaf0                             // 0x00710e7c: addiu $v0, $v0, 0xaf0
    v1 = v1 << 2;                                               // 0x00710e80: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00710e84: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00710e88: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00710e8c: jalr $v0
    a0 = s0;                                                    // 0x00710e90: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00710e94: ld $ra, 0x10($sp)
label_0x710e98:
    s0 = *(vec128_t*)(sp);                                      // 0x00710e98: lq $s0, 0($sp)
    return;                                                     // 0x00710e9c: jr $ra
    sp = sp + 0x20;                                             // 0x00710ea0: addiu $sp, $sp, 0x20
}