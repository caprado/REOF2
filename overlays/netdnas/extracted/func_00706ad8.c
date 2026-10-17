void func_00706ad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00706ad8: addiu $sp, $sp, -0x70
    a1 = 0;                                                     // 0x00706adc: move $a1, $zero
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x00706ae0: sd $s1, 0x48($sp)
    s1 = a2;                                                    // 0x00706ae4: move $s1, $a2
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x00706ae8: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x00706aec: move $s2, $a0
    a2 = 8;                                                     // 0x00706af0: addiu $a2, $zero, 8
    a0 = sp;                                                    // 0x00706af4: move $a0, $sp
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x00706af8: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x00706afc: sd $s3, 0x58($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00706b00: sd $ra, 0x60($sp)
    func_00714288();  // 714288                                 // 0x00706b04: jal 0x714288
    s0 = a3;                                                    // 0x00706b08: move $s0, $a3
    s3 = sp + 0x10;                                             // 0x00706b0c: addiu $s3, $sp, 0x10
    a2 = 0x20;                                                  // 0x00706b10: addiu $a2, $zero, 0x20
    a1 = 0;                                                     // 0x00706b14: move $a1, $zero
    func_00714288();  // 714288                                 // 0x00706b18: jal 0x714288
    a0 = s3;                                                    // 0x00706b1c: move $a0, $s3
    a1 = s0;                                                    // 0x00706b20: move $a1, $s0
    func_00706c70();  // 706c70                                 // 0x00706b24: jal 0x706c70
    a0 = sp;                                                    // 0x00706b28: move $a0, $sp
    a0 = s3;                                                    // 0x00706b2c: move $a0, $s3
    func_0070a1c8();  // 70a1c8                                 // 0x00706b30: jal 0x70a1c8
    a1 = sp;                                                    // 0x00706b34: move $a1, $sp
    func_00706830();  // 706830                                 // 0x00706b38: jal 0x706830
    a0 = v0;                                                    // 0x00706b3c: move $a0, $v0
    a0 = s3;                                                    // 0x00706b40: move $a0, $s3
    s0 = v0;                                                    // 0x00706b44: move $s0, $v0
    a1 = s2;                                                    // 0x00706b48: move $a1, $s2
    a2 = s1;                                                    // 0x00706b4c: move $a2, $s1
    if (s0 != 0) goto label_0x706b88;                           // 0x00706b50: bnez $s0, 0x706b88
    a3 = sp + 0x30;                                             // 0x00706b54: addiu $a3, $sp, 0x30
    func_0070a438();  // 70a438                                 // 0x00706b58: jal 0x70a438
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x00706b5c: sw $zero, 0x30($sp)
    func_00706830();  // 706830                                 // 0x00706b60: jal 0x706830
    a0 = v0;                                                    // 0x00706b64: move $a0, $v0
    s0 = v0;                                                    // 0x00706b68: move $s0, $v0
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x00706b6c: lw $v0, 0x30($sp)
    if (v0 == 0) goto label_0x706b80;                           // 0x00706b70: beqz $v0, 0x706b80
    a0 = v0;                                                    // 0x00706b74: move $a0, $v0
    func_007143c0();  // 7143c0                                 // 0x00706b78: jal 0x7143c0
    /* nop */                                                   // 0x00706b7c: nop 
label_0x706b80:
    func_0070a218();  // 70a218                                 // 0x00706b80: jal 0x70a218
    a0 = s3;                                                    // 0x00706b84: move $a0, $s3
label_0x706b88:
    v0 = s0;                                                    // 0x00706b88: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00706b8c: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x00706b90: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x00706b94: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x00706b98: ld $s3, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00706b9c: ld $ra, 0x60($sp)
    return;                                                     // 0x00706ba0: jr $ra
    sp = sp + 0x70;                                             // 0x00706ba4: addiu $sp, $sp, 0x70
}