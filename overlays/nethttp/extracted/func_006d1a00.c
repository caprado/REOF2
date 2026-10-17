void func_006d1a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d1a00: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006d1a04: sd $s5, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006d1a08: sd $s4, 0x70($sp)
    s5 = 1;                                                     // 0x006d1a0c: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006d1a10: sd $s3, 0x60($sp)
    s4 = sp + 0x20;                                             // 0x006d1a14: addiu $s4, $sp, 0x20
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d1a18: sd $s2, 0x50($sp)
    s3 = a3;                                                    // 0x006d1a1c: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006d1a20: sd $s1, 0x40($sp)
    s2 = a2;                                                    // 0x006d1a24: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d1a28: sd $s0, 0x30($sp)
    s1 = a1;                                                    // 0x006d1a2c: move $s1, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d1a30: sd $ra, 0x90($sp)
    s0 = a0;                                                    // 0x006d1a34: move $s0, $a0
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006d1a38: sw $zero, 0x20($sp)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1a3c: lw $a0, 4($s0)
label_0x6d1a40:
    a1 = 0x12;                                                  // 0x006d1a40: addiu $a1, $zero, 0x12
    a2 = s1;                                                    // 0x006d1a44: move $a2, $s1
    a3 = 0;                                                     // 0x006d1a48: move $a3, $zero
    t0 = s4;                                                    // 0x006d1a4c: move $t0, $s4
    func_006de5b0();  // 6de5b0                                 // 0x006d1a50: jal 0x6de5b0
    t1 = 0;                                                     // 0x006d1a54: move $t1, $zero
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x6d1a88; }  // 0x006d1a58: bnezl $v0, 0x6d1a88
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1a5c: lw $v0, 0xc($s0)
    if (s2 == 0) goto label_0x6d1a70;                           // 0x006d1a60: beqz $s2, 0x6d1a70
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d1a64: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006d1a68: lw $v1, 0xc($v0)
    *(uint32_t*)(s2) = v1;                                      // 0x006d1a6c: sw $v1, 0($s2)
label_0x6d1a70:
    if (s3 == 0) goto label_0x6d1a80;                           // 0x006d1a70: beqz $s3, 0x6d1a80
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d1a74: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006d1a78: lw $v1, 0x10($v0)
    *(uint32_t*)(s3) = v1;                                      // 0x006d1a7c: sw $v1, 0($s3)
label_0x6d1a80:
    goto label_0x6d1b24;                                        // 0x006d1a80: b 0x6d1b24
    v0 = 0;                                                     // 0x006d1a84: move $v0, $zero
label_0x6d1a88:
    if (v0 == 0) goto label_0x6d1b10;                           // 0x006d1a88: beqz $v0, 0x6d1b10
    /* nop */                                                   // 0x006d1a8c: nop 
    if (s5 == 0) goto label_0x6d1b10;                           // 0x006d1a90: beqz $s5, 0x6d1b10
    /* nop */                                                   // 0x006d1a94: nop 
    a0 = sp;                                                    // 0x006d1a98: move $a0, $sp
    func_006ddfc8();  // 6ddfc8                                 // 0x006d1a9c: jal 0x6ddfc8
    s5 = 0;                                                     // 0x006d1aa0: move $s5, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1aa4: lw $a0, 0xc($s0)
    a1 = sp;                                                    // 0x006d1aa8: move $a1, $sp
    a2 = s1;                                                    // 0x006d1aac: move $a2, $s1
    func_006dc570();  // 6dc570                                 // 0x006d1ab0: jal 0x6dc570
    a3 = 0;                                                     // 0x006d1ab4: move $a3, $zero
    if (v0 != 0) goto label_0x6d1b10;                           // 0x006d1ab8: bnez $v0, 0x6d1b10
    t1 = *(int32_t*)((sp) + 0x10);                              // 0x006d1abc: lw $t1, 0x10($sp)
    if (t1 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6d1ad8; }  // 0x006d1ac0: bnezl $t1, 0x6d1ad8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1ac4: lw $a0, 4($s0)
    func_006de210();  // 6de210                                 // 0x006d1ac8: jal 0x6de210
    a0 = sp;                                                    // 0x006d1acc: move $a0, $sp
    goto label_0x6d1b10;                                        // 0x006d1ad0: b 0x6d1b10
    /* nop */                                                   // 0x006d1ad4: nop 
label_0x6d1ad8:
    a1 = 0x12;                                                  // 0x006d1ad8: addiu $a1, $zero, 0x12
    t0 = *(int32_t*)((sp) + 0xc);                               // 0x006d1adc: lw $t0, 0xc($sp)
    a2 = s1;                                                    // 0x006d1ae0: move $a2, $s1
    a3 = 2;                                                     // 0x006d1ae4: addiu $a3, $zero, 2
    func_006de370();  // 6de370                                 // 0x006d1ae8: jal 0x6de370
    t2 = 0x12;                                                  // 0x006d1aec: addiu $t2, $zero, 0x12
    if (v0 != 0) goto label_0x6d1b08;                           // 0x006d1af0: bnez $v0, 0x6d1b08
    /* nop */                                                   // 0x006d1af4: nop 
    func_006de210();  // 6de210                                 // 0x006d1af8: jal 0x6de210
    a0 = sp;                                                    // 0x006d1afc: move $a0, $sp
    goto label_0x6d1a40;                                        // 0x006d1b00: b 0x6d1a40
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1b04: lw $a0, 4($s0)
label_0x6d1b08:
    func_006de210();  // 6de210                                 // 0x006d1b08: jal 0x6de210
    a0 = sp;                                                    // 0x006d1b0c: move $a0, $sp
label_0x6d1b10:
    if (s2 != 0) { *(uint32_t*)(s2) = 0; goto label_0x6d1b18; } // 0x006d1b10: bnezl $s2, 0x6d1b18
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1b14: sw $zero, 0($s2)
label_0x6d1b18:
    if (s3 != 0) { *(uint32_t*)(s3) = 0; goto label_0x6d1b20; } // 0x006d1b18: bnezl $s3, 0x6d1b20
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1b1c: sw $zero, 0($s3)
label_0x6d1b20:
    v0 = 1;                                                     // 0x006d1b20: addiu $v0, $zero, 1
label_0x6d1b24:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d1b24: ld $ra, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006d1b28: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006d1b2c: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006d1b30: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d1b34: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006d1b38: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d1b3c: ld $s0, 0x30($sp)
    return;                                                     // 0x006d1b40: jr $ra
    sp = sp + 0xa0;                                             // 0x006d1b44: addiu $sp, $sp, 0xa0
}