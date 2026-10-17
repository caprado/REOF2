void func_00672b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00672b00: addiu $sp, $sp, -0x40
    v0 = 0x80;                                                  // 0x00672b04: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00672b08: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00672b0c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00672b10: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00672b14: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00672b18: lh $v1, -0x61b0($gp)
    s0 = *(uint16_t*)((a0) + 4);                                // 0x00672b1c: lhu $s0, 4($a0)
    if (v1 != v0) goto label_0x672b30;                          // 0x00672b20: bne $v1, $v0, 0x672b30
    s1 = *(int32_t*)(a0);                                       // 0x00672b24: lw $s1, 0($a0)
    goto label_0x672b80;                                        // 0x00672b28: b 0x672b80
    v0 = 0;                                                     // 0x00672b2c: move $v0, $zero
label_0x672b30:
    goto label_0x672b78;                                        // 0x00672b30: b 0x672b78
    s2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00672b34: lw $s2, -0x61a8($gp)
label_0x672b38:
    v1 = *(uint8_t*)((s2) + 0x30);                              // 0x00672b38: lbu $v1, 0x30($s2)
    v0 = 5;                                                     // 0x00672b3c: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x672b74;                          // 0x00672b40: bne $v1, $v0, 0x672b74
    /* nop */                                                   // 0x00672b44: nop 
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x00672b48: lw $v0, 0x40($s2)
    if (v0 != s1) goto label_0x672b6c;                          // 0x00672b4c: bne $v0, $s1, 0x672b6c
    a0 = s2;                                                    // 0x00672b50: move $a0, $s2
    func_0059a7c0();  // 59a7c0                                 // 0x00672b54: jal 0x59a7c0
    /* nop */                                                   // 0x00672b58: nop 
    v0 = 1;                                                     // 0x00672b5c: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0x3c) = v0;                              // 0x00672b60: sb $v0, 0x3c($s2)
    *(uint16_t*)((s2) + 0x50) = s0;                             // 0x00672b64: sh $s0, 0x50($s2)
    *(uint8_t*)((s2) + 0x6e) = v0;                              // 0x00672b68: sb $v0, 0x6e($s2)
label_0x672b6c:
    goto label_0x672b78;                                        // 0x00672b6c: b 0x672b78
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x00672b70: lw $s2, 0x28($s2)
label_0x672b74:
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x00672b74: lw $s2, 0x28($s2)
label_0x672b78:
    if (s2 != 0) goto label_0x672b38;                           // 0x00672b78: bnez $s2, 0x672b38
    v0 = 0;                                                     // 0x00672b7c: move $v0, $zero
label_0x672b80:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00672b80: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00672b84: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00672b88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00672b8c: lq $s0, 0($sp)
    return;                                                     // 0x00672b90: jr $ra
    sp = sp + 0x40;                                             // 0x00672b94: addiu $sp, $sp, 0x40
}