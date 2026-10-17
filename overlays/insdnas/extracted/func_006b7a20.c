void func_006b7a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b7a20: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b7a24: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006b7a28: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b7a2c: sd $s2, 0x20($sp)
    s2 = a3;                                                    // 0x006b7a30: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006b7a34: sd $s6, 0x40($sp)
    s6 = a1;                                                    // 0x006b7a38: move $s6, $a1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006b7a3c: sd $s7, 0x48($sp)
    s7 = t0;                                                    // 0x006b7a40: move $s7, $t0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006b7a44: sd $fp, 0x50($sp)
    fp = a0;                                                    // 0x006b7a48: move $fp, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b7a4c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b7a50: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b7a54: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b7a58: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b7a5c: sd $ra, 0x58($sp)
    v0 = *(int32_t*)((s6) + 0x10);                              // 0x006b7a60: lw $v0, 0x10($s6)
    if (v0 == 0) goto label_0x6b7bb4;                           // 0x006b7a64: beqz $v0, 0x6b7bb4
    *(uint32_t*)(sp) = a2;                                      // 0x006b7a68: sw $a2, 0($sp)
    v0 = -1;                                                    // 0x006b7a6c: addiu $v0, $zero, -1
    if (s2 == v0) goto label_0x6b7ab0;                          // 0x006b7a70: beq $s2, $v0, 0x6b7ab0
    s4 = 0;                                                     // 0x006b7a74: move $s4, $zero
    v0 = ((unsigned)s2 < (unsigned)0xb) ? 1 : 0;                // 0x006b7a78: sltiu $v0, $s2, 0xb
    s4 = 3;                                                     // 0x006b7a7c: addiu $s4, $zero, 3
    if (v0 != 0) goto label_0x6b7ab0;                           // 0x006b7a80: bnez $v0, 0x6b7ab0
    v1 = s2;                                                    // 0x006b7a84: move $v1, $s2
    a0 = 0xa;                                                   // 0x006b7a88: addiu $a0, $zero, 0xa
    /* nop */                                                   // 0x006b7a8c: nop 
label_0x6b7a90:
    lo = (unsigned)v1 / (unsigned)a0; hi = (unsigned)v1 % (unsigned)a0;  // 0x006b7a90: divu $zero, $v1, $a0
    if (a0 == 0) { /* break (trap) */ goto label_0x6b7a9c; }    // 0x006b7a94: beqzl $a0, 0x6b7a9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7a98: break 0, 7
label_0x6b7a9c:
    v1 = lo;                                                    // 0x006b7a9c: mflo $v1
    v0 = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x006b7aa0: sltiu $v0, $v1, 0xb
    /* nop */                                                   // 0x006b7aa4: nop 
    if (v0 == 0) goto label_0x6b7a90;                           // 0x006b7aa8: beqz $v0, 0x6b7a90
    s4 = s4 + 1;                                                // 0x006b7aac: addiu $s4, $s4, 1
label_0x6b7ab0:
    if (s4 == 0) { a0 = *(int32_t*)(sp); goto label_0x6b7ac4; } // 0x006b7ab0: beqzl $s4, 0x6b7ac4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7ab4: lw $a0, 0($sp)
    func_006b7bf0();  // 6b7bf0                                 // 0x006b7ab8: jal 0x6b7bf0
    a0 = sp;                                                    // 0x006b7abc: move $a0, $sp
    a0 = *(int32_t*)(sp);                                       // 0x006b7ac0: lw $a0, 0($sp)
label_0x6b7ac4:
    if (a0 == 0) goto label_0x6b7ad8;                           // 0x006b7ac4: beqz $a0, 0x6b7ad8
    s5 = 0;                                                     // 0x006b7ac8: move $s5, $zero
    func_006c8e80();  // 6c8e80                                 // 0x006b7acc: jal 0x6c8e80
    /* nop */                                                   // 0x006b7ad0: nop 
    s5 = v0 + 1;                                                // 0x006b7ad4: addiu $s5, $v0, 1
label_0x6b7ad8:
    func_006c8e80();  // 6c8e80                                 // 0x006b7ad8: jal 0x6c8e80
    a0 = *(int32_t*)((s6) + 0x10);                              // 0x006b7adc: lw $a0, 0x10($s6)
    a1 = s5 + s4;                                               // 0x006b7ae0: addu $a1, $s5, $s4
    s3 = v0;                                                    // 0x006b7ae4: move $s3, $v0
    a0 = *(int32_t*)(sp);                                       // 0x006b7ae8: lw $a0, 0($sp)
    a1 = s3 + a1;                                               // 0x006b7aec: addu $a1, $s3, $a1
    func_006c8de8();  // 6c8de8                                 // 0x006b7af0: jal 0x6c8de8
    a1 = a1 + 1;                                                // 0x006b7af4: addiu $a1, $a1, 1
    s1 = v0;                                                    // 0x006b7af8: move $s1, $v0
    if (s1 != 0) goto label_0x6b7b10;                           // 0x006b7afc: bnez $s1, 0x6b7b10
    /* nop */                                                   // 0x006b7b00: nop 
    goto label_0x6b7bb8;                                        // 0x006b7b04: b 0x6b7bb8
    *(uint32_t*)(s7) = 0;                                       // 0x006b7b08: sw $zero, 0($s7)
    /* nop */                                                   // 0x006b7b0c: nop 
label_0x6b7b10:
    if (s5 == 0) goto label_0x6b7b38;                           // 0x006b7b10: beqz $s5, 0x6b7b38
    s0 = s4 + s3;                                               // 0x006b7b14: addu $s0, $s4, $s3
    a2 = s5 + 1;                                                // 0x006b7b18: addiu $a2, $s5, 1
    s0 = s1 + s0;                                               // 0x006b7b1c: addu $s0, $s1, $s0
    a1 = s1;                                                    // 0x006b7b20: move $a1, $s1
    func_006c8d70();  // 6c8d70                                 // 0x006b7b24: jal 0x6c8d70
    a0 = s0 + 1;                                                // 0x006b7b28: addiu $a0, $s0, 1
    v1 = 0x2e;                                                  // 0x006b7b2c: addiu $v1, $zero, 0x2e
    goto label_0x6b7b44;                                        // 0x006b7b30: b 0x6b7b44
    *(uint8_t*)(s0) = v1;                                       // 0x006b7b34: sb $v1, 0($s0)
label_0x6b7b38:
    v0 = s3 + s4;                                               // 0x006b7b38: addu $v0, $s3, $s4
    v0 = s1 + v0;                                               // 0x006b7b3c: addu $v0, $s1, $v0
    *(uint8_t*)(v0) = 0;                                        // 0x006b7b40: sb $zero, 0($v0)
label_0x6b7b44:
    a1 = *(int32_t*)((s6) + 0x10);                              // 0x006b7b44: lw $a1, 0x10($s6)
    a0 = s1;                                                    // 0x006b7b48: move $a0, $s1
    func_006c8d48();  // 6c8d48                                 // 0x006b7b4c: jal 0x6c8d48
    a2 = s3;                                                    // 0x006b7b50: move $a2, $s3
    v1 = -1;                                                    // 0x006b7b54: addiu $v1, $zero, -1
    if (s2 == v1) goto label_0x6b7bb4;                          // 0x006b7b58: beq $s2, $v1, 0x6b7bb4
    s4 = s4 + -1;                                               // 0x006b7b5c: addiu $s4, $s4, -1
    v0 = 0x5d;                                                  // 0x006b7b60: addiu $v0, $zero, 0x5d
    v1 = s3 + s4;                                               // 0x006b7b64: addu $v1, $s3, $s4
    a0 = s3 + s1;                                               // 0x006b7b68: addu $a0, $s3, $s1
    v1 = s1 + v1;                                               // 0x006b7b6c: addu $v1, $s1, $v1
    s0 = s4 + a0;                                               // 0x006b7b70: addu $s0, $s4, $a0
    *(uint8_t*)(v1) = v0;                                       // 0x006b7b74: sb $v0, 0($v1)
    a0 = 0xa;                                                   // 0x006b7b78: addiu $a0, $zero, 0xa
    lo = (unsigned)s2 / (unsigned)a0; hi = (unsigned)s2 % (unsigned)a0;  // 0x006b7b7c: divu $zero, $s2, $a0
label_0x6b7b80:
    s0 = s0 + -1;                                               // 0x006b7b80: addiu $s0, $s0, -1
    if (a0 == 0) { /* break (trap) */ goto label_0x6b7b8c; }    // 0x006b7b84: beqzl $a0, 0x6b7b8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7b88: break 0, 7
label_0x6b7b8c:
    v1 = lo;                                                    // 0x006b7b8c: mflo $v1
    v0 = hi;                                                    // 0x006b7b90: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x006b7b94: addiu $v0, $v0, 0x30
    s2 = v1;                                                    // 0x006b7b98: move $s2, $v1
    *(uint8_t*)(s0) = v0;                                       // 0x006b7b9c: sb $v0, 0($s0)
    if (s2 != 0) { lo = (unsigned)s2 / (unsigned)a0; hi = (unsigned)s2 % (unsigned)a0; goto label_0x6b7b80; }  // 0x006b7ba0: bnezl $s2, 0x6b7b80
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7ba4: divu $zero, $s2, $a0
    v1 = s1 + s3;                                               // 0x006b7ba8: addu $v1, $s1, $s3
    v0 = 0x5b;                                                  // 0x006b7bac: addiu $v0, $zero, 0x5b
    *(uint8_t*)(v1) = v0;                                       // 0x006b7bb0: sb $v0, 0($v1)
label_0x6b7bb4:
    *(uint32_t*)(s7) = s1;                                      // 0x006b7bb4: sw $s1, 0($s7)
label_0x6b7bb8:
    v0 = fp;                                                    // 0x006b7bb8: move $v0, $fp
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b7bbc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b7bc0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b7bc4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b7bc8: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b7bcc: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b7bd0: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006b7bd4: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006b7bd8: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006b7bdc: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b7be0: ld $ra, 0x58($sp)
    return;                                                     // 0x006b7be4: jr $ra
    sp = sp + 0x60;                                             // 0x006b7be8: addiu $sp, $sp, 0x60
}