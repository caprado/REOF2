void func_00169e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00169e10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00169e14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00169e18: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00169e1c: sd $ra, 0x10($sp)
    func_0016ad00();  // 16ad00                                 // 0x00169e20: jal 0x16ad00
    s0 = a0;                                                    // 0x00169e24: move $s0, $a0
    v1 = 1;                                                     // 0x00169e28: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x169e40;                          // 0x00169e2c: bne $v0, $v1, 0x169e40
    a0 = s0;                                                    // 0x00169e30: move $a0, $s0
    goto label_0x169e68;                                        // 0x00169e34: b 0x169e68
    v0 = 0;                                                     // 0x00169e38: move $v0, $zero
    /* nop */                                                   // 0x00169e3c: nop 
label_0x169e40:
    func_00169e80();  // 169e80                                 // 0x00169e40: jal 0x169e80
    /* nop */                                                   // 0x00169e44: nop 
    v1 = 2;                                                     // 0x00169e48: addiu $v1, $zero, 2
    s1 = v0;                                                    // 0x00169e4c: move $s1, $v0
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x00169e50: lw $v0, 0x48($s0)
    if (v0 != v1) goto label_0x169e64;                          // 0x00169e54: bne $v0, $v1, 0x169e64
    a0 = s0;                                                    // 0x00169e58: move $a0, $s0
    func_0016af28();  // 16af28                                 // 0x00169e5c: jal 0x16af28
    /* nop */                                                   // 0x00169e60: nop 
label_0x169e64:
    v0 = s1;                                                    // 0x00169e64: move $v0, $s1
label_0x169e68:
    s0 = *(int64_t*)(sp);                                       // 0x00169e68: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00169e6c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00169e70: ld $ra, 0x10($sp)
    return;                                                     // 0x00169e74: jr $ra
    sp = sp + 0x20;                                             // 0x00169e78: addiu $sp, $sp, 0x20
}