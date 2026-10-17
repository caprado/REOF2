void func_0055da10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055da10: addiu $sp, $sp, -0x30
    v1 = a0 & 0xffff;                                           // 0x0055da14: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055da18: sd $ra, 0x20($sp)
    v0 = 2;                                                     // 0x0055da1c: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055da20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055da24: sq $s0, 0($sp)
    if (v1 == v0) goto label_0x55da74;                          // 0x0055da28: beq $v1, $v0, 0x55da74
    s1 = a1;                                                    // 0x0055da2c: move $s1, $a1
    v0 = 1;                                                     // 0x0055da30: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55da60;                          // 0x0055da34: beq $v1, $v0, 0x55da60
    a0 = 0x67 << 16;                                            // 0x0055da38: lui $a0, 0x67
    if (v1 == 0) goto label_0x55da4c;                           // 0x0055da3c: beqz $v1, 0x55da4c
    a0 = 0x67 << 16;                                            // 0x0055da40: lui $a0, 0x67
    goto label_0x55da88;                                        // 0x0055da44: b 0x55da88
    /* nop */                                                   // 0x0055da48: nop 
label_0x55da4c:
    a1 = 0x37;                                                  // 0x0055da4c: addiu $a1, $zero, 0x37
    func_00558650();  // 558650                                 // 0x0055da50: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055da54: addiu $a0, $a0, 0x2260
    goto label_0x55da88;                                        // 0x0055da58: b 0x55da88
    s0 = v0 & 0xffff;                                           // 0x0055da5c: andi $s0, $v0, 0xffff
label_0x55da60:
    a1 = 0x4b;                                                  // 0x0055da60: addiu $a1, $zero, 0x4b
    func_00558650();  // 558650                                 // 0x0055da64: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055da68: addiu $a0, $a0, 0x2260
    goto label_0x55da88;                                        // 0x0055da6c: b 0x55da88
    s0 = v0 & 0xffff;                                           // 0x0055da70: andi $s0, $v0, 0xffff
label_0x55da74:
    a0 = 0x67 << 16;                                            // 0x0055da74: lui $a0, 0x67
    a1 = 0x7c;                                                  // 0x0055da78: addiu $a1, $zero, 0x7c
    func_00558650();  // 558650                                 // 0x0055da7c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055da80: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055da84: andi $s0, $v0, 0xffff
label_0x55da88:
    a0 = 0x67 << 16;                                            // 0x0055da88: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055da8c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055da90: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055da94: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055da98: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055da9c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055daa0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055daa4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055daa8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055daac: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055dab0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055dab4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055dab8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055dabc: lq $s0, 0($sp)
    return;                                                     // 0x0055dac0: jr $ra
    sp = sp + 0x30;                                             // 0x0055dac4: addiu $sp, $sp, 0x30
}