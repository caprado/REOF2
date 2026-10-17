void func_006e9aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e9aa8: addiu $sp, $sp, -0x80
    v0 = 0x30;                                                  // 0x006e9aac: addiu $v0, $zero, 0x30
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e9ab0: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e9ab4: sd $s4, 0x50($sp)
    s1 = a0;                                                    // 0x006e9ab8: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e9abc: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e9ac0: sd $s2, 0x30($sp)
    s3 = 0;                                                     // 0x006e9ac4: move $s3, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e9ac8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e9acc: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e9ad0: sd $s5, 0x60($sp)
    func_006d4458();  // 6d4458                                 // 0x006e9ad4: jal 0x6d4458
    *(uint8_t*)(sp) = v0;                                       // 0x006e9ad8: sb $v0, 0($sp)
    func_006d6040();  // 6d6040                                 // 0x006e9adc: jal 0x6d6040
    s0 = v0;                                                    // 0x006e9ae0: move $s0, $v0
    a1 = v0;                                                    // 0x006e9ae4: move $a1, $v0
    func_006d1a68();  // 6d1a68                                 // 0x006e9ae8: jal 0x6d1a68
    a0 = s0;                                                    // 0x006e9aec: move $a0, $s0
    func_006d4248();  // 6d4248                                 // 0x006e9af0: jal 0x6d4248
    a0 = s0;                                                    // 0x006e9af4: move $a0, $s0
    s4 = v0;                                                    // 0x006e9af8: move $s4, $v0
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e9afc: lw $v0, 0x50($s1)
    v1 = *(int32_t*)((v0) + 0xa4);                              // 0x006e9b00: lw $v1, 0xa4($v0)
    if (v1 == 0) goto label_0x6e9ba4;                           // 0x006e9b04: beqz $v1, 0x6e9ba4
    s2 = v0 + 0xa8;                                             // 0x006e9b08: addiu $s2, $v0, 0xa8
    s5 = sp + 4;                                                // 0x006e9b0c: addiu $s5, $sp, 4
    a0 = s0;                                                    // 0x006e9b10: move $a0, $s0
    /* nop */                                                   // 0x006e9b14: nop 
label_0x6e9b18:
    func_006d1a68();  // 6d1a68                                 // 0x006e9b18: jal 0x6d1a68
    a1 = 0;                                                     // 0x006e9b1c: move $a1, $zero
    s3 = s3 + s4;                                               // 0x006e9b20: addu $s3, $s3, $s4
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e9b24: lw $a1, 0xb0($s1)
    a0 = s0;                                                    // 0x006e9b28: move $a0, $s0
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006e9b2c: lw $a2, 0x10($a1)
    func_006d1b50();  // 6d1b50                                 // 0x006e9b30: jal 0x6d1b50
    a1 = a1 + 0x14;                                             // 0x006e9b34: addiu $a1, $a1, 0x14
    a0 = s0;                                                    // 0x006e9b38: move $a0, $s0
    a1 = sp;                                                    // 0x006e9b3c: move $a1, $sp
    func_006d1b50();  // 6d1b50                                 // 0x006e9b40: jal 0x6d1b50
    a2 = 1;                                                     // 0x006e9b44: addiu $a2, $zero, 1
    v0 = *(uint8_t*)(sp);                                       // 0x006e9b48: lbu $v0, 0($sp)
    a0 = s0;                                                    // 0x006e9b4c: move $a0, $s0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e9b50: lw $v1, 0x50($s1)
    v0 = v0 + 1;                                                // 0x006e9b54: addiu $v0, $v0, 1
    *(uint8_t*)(sp) = v0;                                       // 0x006e9b58: sb $v0, 0($sp)
    a1 = v1 + 0x70;                                             // 0x006e9b5c: addiu $a1, $v1, 0x70
    func_006d1b50();  // 6d1b50                                 // 0x006e9b60: jal 0x6d1b50
    a2 = *(int32_t*)((v1) + 0x6c);                              // 0x006e9b64: lw $a2, 0x6c($v1)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e9b68: lw $a1, 0x50($s1)
    a0 = s0;                                                    // 0x006e9b6c: move $a0, $s0
    a2 = *(int32_t*)((a1) + 0x90);                              // 0x006e9b70: lw $a2, 0x90($a1)
    func_006d1b50();  // 6d1b50                                 // 0x006e9b74: jal 0x6d1b50
    a1 = a1 + 0x94;                                             // 0x006e9b78: addiu $a1, $a1, 0x94
    a1 = s2;                                                    // 0x006e9b7c: move $a1, $s2
    a0 = s0;                                                    // 0x006e9b80: move $a0, $s0
    a2 = s5;                                                    // 0x006e9b84: move $a2, $s5
    func_006d1b80();  // 6d1b80                                 // 0x006e9b88: jal 0x6d1b80
    s2 = s2 + s4;                                               // 0x006e9b8c: addu $s2, $s2, $s4
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e9b90: lw $v1, 0x50($s1)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006e9b94: lw $v0, 0xa4($v1)
    v0 = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x006e9b98: sltu $v0, $s3, $v0
    if (v0 != 0) goto label_0x6e9b18;                           // 0x006e9b9c: bnez $v0, 0x6e9b18
    a0 = s0;                                                    // 0x006e9ba0: move $a0, $s0
label_0x6e9ba4:
    func_006d44d0();  // 6d44d0                                 // 0x006e9ba4: jal 0x6d44d0
    a0 = s0;                                                    // 0x006e9ba8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e9bac: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e9bb0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e9bb4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e9bb8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e9bbc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e9bc0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e9bc4: ld $s0, 0x10($sp)
    return;                                                     // 0x006e9bc8: jr $ra
    sp = sp + 0x80;                                             // 0x006e9bcc: addiu $sp, $sp, 0x80
}