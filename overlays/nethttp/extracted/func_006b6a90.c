void func_006b6a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b6a90: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b6a94: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b6a98: sd $s1, 0x10($sp)
    s4 = a1;                                                    // 0x006b6a9c: move $s4, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b6aa0: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006b6aa4: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b6aa8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b6aac: sd $s2, 0x20($sp)
    if (s1 == 0) goto label_0x6b6b50;                           // 0x006b6ab0: beqz $s1, 0x6b6b50
    *(uint64_t*)(sp) = s0;                                      // 0x006b6ab4: sd $s0, 0($sp)
    v0 = *(int8_t*)(s1);                                        // 0x006b6ab8: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x6b6bac;                           // 0x006b6abc: beqz $v0, 0x6b6bac
    v0 = -1;                                                    // 0x006b6ac0: addiu $v0, $zero, -1
    func_0010ae00();  // 10ae00                                 // 0x006b6ac4: jal 0x10ae00
    a0 = s1;                                                    // 0x006b6ac8: move $a0, $s1
    s3 = s1 + v0;                                               // 0x006b6acc: addu $s3, $s1, $v0
    func_006af408();  // 6af408                                 // 0x006b6ad0: jal 0x6af408
    a0 = s1;                                                    // 0x006b6ad4: move $a0, $s1
    s1 = v0;                                                    // 0x006b6ad8: move $s1, $v0
    func_006af3b0();  // 6af3b0                                 // 0x006b6adc: jal 0x6af3b0
    a0 = s1;                                                    // 0x006b6ae0: move $a0, $s1
    s0 = v0;                                                    // 0x006b6ae4: move $s0, $v0
    if (s0 == s1) goto label_0x6b6bac;                          // 0x006b6ae8: beq $s0, $s1, 0x6b6bac
    v0 = -1;                                                    // 0x006b6aec: addiu $v0, $zero, -1
    if (s0 == 0) goto label_0x6b6bac;                           // 0x006b6af0: beqz $s0, 0x6b6bac
    a0 = s1;                                                    // 0x006b6af4: move $a0, $s1
    s2 = *(int8_t*)(s0);                                        // 0x006b6af8: lb $s2, 0($s0)
    a1 = 0x71 << 16;                                            // 0x006b6afc: lui $a1, 0x71
    *(uint8_t*)(s0) = 0;                                        // 0x006b6b00: sb $zero, 0($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006b6b04: jal 0x6b3b90
    a1 = 0x007097c8;  // a1 + -0x6838                           // 0x006b6b08: addiu $a1, $a1, -0x6838
    if (v0 != 0) goto label_0x6b6bac;                           // 0x006b6b0c: bnez $v0, 0x6b6bac
    v0 = -1;                                                    // 0x006b6b10: addiu $v0, $zero, -1
    *(uint8_t*)(s0) = s2;                                       // 0x006b6b14: sb $s2, 0($s0)
    func_006af408();  // 6af408                                 // 0x006b6b18: jal 0x6af408
    a0 = s0;                                                    // 0x006b6b1c: move $a0, $s0
    a1 = v0;                                                    // 0x006b6b20: move $a1, $v0
    v1 = 0x3d;                                                  // 0x006b6b24: addiu $v1, $zero, 0x3d
    v0 = *(int8_t*)(a1);                                        // 0x006b6b28: lb $v0, 0($a1)
    if (v0 != v1) goto label_0x6b6bac;                          // 0x006b6b2c: bne $v0, $v1, 0x6b6bac
    v0 = -1;                                                    // 0x006b6b30: addiu $v0, $zero, -1
    func_006af408();  // 6af408                                 // 0x006b6b34: jal 0x6af408
    a0 = a1 + 1;                                                // 0x006b6b38: addiu $a0, $a1, 1
    a1 = v0;                                                    // 0x006b6b3c: move $a1, $v0
    v1 = 0x22;                                                  // 0x006b6b40: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(a1);                                        // 0x006b6b44: lb $v0, 0($a1)
    if (v0 == v1) goto label_0x6b6b58;                          // 0x006b6b48: beq $v0, $v1, 0x6b6b58
    a1 = a1 + 1;                                                // 0x006b6b4c: addiu $a1, $a1, 1
label_0x6b6b50:
    goto label_0x6b6bac;                                        // 0x006b6b50: b 0x6b6bac
    v0 = -1;                                                    // 0x006b6b54: addiu $v0, $zero, -1
label_0x6b6b58:
    a0 = s3;                                                    // 0x006b6b58: move $a0, $s3
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006b6b5c: sltu $v0, $a0, $a1
    if (v0 != 0) goto label_0x6b6b88;                           // 0x006b6b60: bnez $v0, 0x6b6b88
    v1 = 0x22;                                                  // 0x006b6b64: addiu $v1, $zero, 0x22
    v0 = *(int8_t*)(a0);                                        // 0x006b6b68: lb $v0, 0($a0)
    /* nop */                                                   // 0x006b6b6c: nop 
label_0x6b6b70:
    if (v0 == v1) goto label_0x6b6b8c;                          // 0x006b6b70: beq $v0, $v1, 0x6b6b8c
    s0 = a0;                                                    // 0x006b6b74: move $s0, $a0
    a0 = a0 + -1;                                               // 0x006b6b78: addiu $a0, $a0, -1
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006b6b7c: sltu $v0, $a0, $a1
    if (v0 == 0) { v0 = *(int8_t*)(a0); goto label_0x6b6b70; }  // 0x006b6b80: beqzl $v0, 0x6b6b70
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6b84: lb $v0, 0($a0)
label_0x6b6b88:
    s0 = 0;                                                     // 0x006b6b88: move $s0, $zero
label_0x6b6b8c:
    if (s0 == 0) goto label_0x6b6b50;                           // 0x006b6b8c: beqz $s0, 0x6b6b50
    a0 = a1;                                                    // 0x006b6b90: move $a0, $a1
    func_006b3970();  // 6b3970                                 // 0x006b6b94: jal 0x6b3970
    a1 = s0 - a0;                                               // 0x006b6b98: subu $a1, $s0, $a0
    if (v0 == 0) { v0 = -1; goto label_0x6b6bac; }              // 0x006b6b9c: beqzl $v0, 0x6b6bac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6ba0: addiu $v0, $zero, -1
    *(uint32_t*)(s4) = v0;                                      // 0x006b6ba4: sw $v0, 0($s4)
    v0 = 0;                                                     // 0x006b6ba8: move $v0, $zero
label_0x6b6bac:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b6bac: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b6bb0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b6bb4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b6bb8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b6bbc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b6bc0: ld $s0, 0($sp)
    return;                                                     // 0x006b6bc4: jr $ra
    sp = sp + 0x60;                                             // 0x006b6bc8: addiu $sp, $sp, 0x60
}