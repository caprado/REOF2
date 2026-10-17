void func_00705a98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00705a98: addiu $sp, $sp, -0x50
    v0 = 0x1f;                                                  // 0x00705a9c: addiu $v0, $zero, 0x1f
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00705aa0: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x00705aa4: move $s4, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00705aa8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00705aac: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00705ab0: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00705ab4: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00705ab8: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x00705abc: move $s6, $a3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00705ac0: sd $s7, 0x38($sp)
    s7 = t0;                                                    // 0x00705ac4: move $s7, $t0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00705ac8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00705acc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00705ad0: sd $s3, 0x18($sp)
    if (s4 != v0) goto label_0x705ae4;                          // 0x00705ad4: bne $s4, $v0, 0x705ae4
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00705ad8: sd $ra, 0x40($sp)
    if (s5 == 0) goto label_0x705c1c;                           // 0x00705adc: beqz $s5, 0x705c1c
    v0 = 0x804;                                                 // 0x00705ae0: addiu $v0, $zero, 0x804
label_0x705ae4:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00705ae4: lw $a0, 4($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00705ae8: lw $v1, 8($s0)
    v0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00705aec: sltu $v0, $a0, $v1
    if (v0 != 0) { a1 = *(int32_t*)((s0) + 0xc); goto label_0x705bb4; }  // 0x00705af0: bnezl $v0, 0x705bb4
    /* (delay slot executed only when the branch above is taken) */  // 0x00705af4: lw $a1, 0xc($s0)
    s3 = v1 + 0xa;                                              // 0x00705af8: addiu $s3, $v1, 0xa
    v1 = v1 << 2;                                               // 0x00705afc: sll $v1, $v1, 2
    s1 = s3 << 2;                                               // 0x00705b00: sll $s1, $s3, 2
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x00705b04: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x705c1c;                           // 0x00705b08: bnez $v1, 0x705c1c
    v0 = 0x803;                                                 // 0x00705b0c: addiu $v0, $zero, 0x803
    func_00714330();  // 714330                                 // 0x00705b10: jal 0x714330
    a0 = s1;                                                    // 0x00705b14: move $a0, $s1
    s2 = v0;                                                    // 0x00705b18: move $s2, $v0
    if (s2 == 0) goto label_0x705c1c;                           // 0x00705b1c: beqz $s2, 0x705c1c
    v0 = 0x803;                                                 // 0x00705b20: addiu $v0, $zero, 0x803
    a2 = s1;                                                    // 0x00705b24: move $a2, $s1
    a0 = s2;                                                    // 0x00705b28: move $a0, $s2
    func_00714288();  // 714288                                 // 0x00705b2c: jal 0x714288
    a1 = 0;                                                     // 0x00705b30: move $a1, $zero
    a2 = *(int32_t*)((s0) + 8);                                 // 0x00705b34: lw $a2, 8($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x00705b38: lw $a1, 0xc($s0)
    a0 = s2;                                                    // 0x00705b3c: move $a0, $s2
    func_007142b0();  // 7142b0                                 // 0x00705b40: jal 0x7142b0
    a2 = a2 << 2;                                               // 0x00705b44: sll $a2, $a2, 2
    func_007143c0();  // 7143c0                                 // 0x00705b48: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00705b4c: lw $a0, 0xc($s0)
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x00705b50: sw $s2, 0xc($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00705b54: lw $v0, 8($s0)
    v0 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x00705b58: sltu $v0, $v0, $s3
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x705bb0; }  // 0x00705b5c: beqzl $v0, 0x705bb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00705b60: lw $a0, 4($s0)
    /* nop */                                                   // 0x00705b64: nop 
label_0x705b68:
    func_00714330();  // 714330                                 // 0x00705b68: jal 0x714330
    a0 = 0x10;                                                  // 0x00705b6c: addiu $a0, $zero, 0x10
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00705b70: lw $v1, 8($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00705b74: lw $a0, 0xc($s0)
    v1 = v1 << 2;                                               // 0x00705b78: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x00705b7c: addu $v1, $v1, $a0
    if (v0 == 0) goto label_0x705ba8;                           // 0x00705b80: beqz $v0, 0x705ba8
    *(uint32_t*)(v1) = v0;                                      // 0x00705b84: sw $v0, 0($v1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00705b88: lw $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x00705b8c: addiu $v0, $v0, 1
    v1 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x00705b90: sltu $v1, $v0, $s3
    if (v1 != 0) goto label_0x705b68;                           // 0x00705b94: bnez $v1, 0x705b68
    *(uint32_t*)((s0) + 8) = v0;                                // 0x00705b98: sw $v0, 8($s0)
    goto label_0x705bb0;                                        // 0x00705b9c: b 0x705bb0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00705ba0: lw $a0, 4($s0)
    /* nop */                                                   // 0x00705ba4: nop 
label_0x705ba8:
    goto label_0x705c1c;                                        // 0x00705ba8: b 0x705c1c
    v0 = 0x803;                                                 // 0x00705bac: addiu $v0, $zero, 0x803
label_0x705bb0:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x00705bb0: lw $a1, 0xc($s0)
label_0x705bb4:
    v1 = a0 << 2;                                               // 0x00705bb4: sll $v1, $a0, 2
    v0 = 0;                                                     // 0x00705bb8: move $v0, $zero
    v1 = v1 + a1;                                               // 0x00705bbc: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x00705bc0: lw $a0, 0($v1)
    *(uint32_t*)(a0) = s6;                                      // 0x00705bc4: sw $s6, 0($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00705bc8: lw $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x00705bcc: lw $a1, 0xc($s0)
    v1 = v1 << 2;                                               // 0x00705bd0: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x00705bd4: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x00705bd8: lw $a0, 0($v1)
    *(uint32_t*)((a0) + 4) = s7;                                // 0x00705bdc: sw $s7, 4($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00705be0: lw $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x00705be4: lw $a1, 0xc($s0)
    v1 = v1 << 2;                                               // 0x00705be8: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x00705bec: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x00705bf0: lw $a0, 0($v1)
    *(uint32_t*)((a0) + 8) = s4;                                // 0x00705bf4: sw $s4, 8($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00705bf8: lw $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x00705bfc: lw $a1, 0xc($s0)
    v1 = v1 << 2;                                               // 0x00705c00: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x00705c04: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x00705c08: lw $a0, 0($v1)
    *(uint32_t*)((a0) + 0xc) = s5;                              // 0x00705c0c: sw $s5, 0xc($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00705c10: lw $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x00705c14: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00705c18: sw $v1, 4($s0)
label_0x705c1c:
    s0 = *(int64_t*)(sp);                                       // 0x00705c1c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00705c20: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00705c24: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00705c28: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00705c2c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00705c30: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00705c34: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x00705c38: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00705c3c: ld $ra, 0x40($sp)
    return;                                                     // 0x00705c40: jr $ra
    sp = sp + 0x50;                                             // 0x00705c44: addiu $sp, $sp, 0x50
}