void func_0066dfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0066dfe0: addiu $sp, $sp, -0x60
    v0 = 0x80;                                                  // 0x0066dfe4: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0066dfe8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0066dfec: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066dff0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066dff4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066dff8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066dffc: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066e000: lh $v1, -0x61b0($gp)
    s0 = *(uint16_t*)((a0) + 4);                                // 0x0066e004: lhu $s0, 4($a0)
    s2 = *(uint8_t*)((a0) + 8);                                 // 0x0066e008: lbu $s2, 8($a0)
    s1 = *(uint16_t*)((a0) + 0xc);                              // 0x0066e00c: lhu $s1, 0xc($a0)
    if (v1 != v0) goto label_0x66e020;                          // 0x0066e010: bne $v1, $v0, 0x66e020
    s3 = *(int32_t*)(a0);                                       // 0x0066e014: lw $s3, 0($a0)
    goto label_0x66e074;                                        // 0x0066e018: b 0x66e074
    v0 = 0;                                                     // 0x0066e01c: move $v0, $zero
label_0x66e020:
    goto label_0x66e06c;                                        // 0x0066e020: b 0x66e06c
    s4 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066e024: lw $s4, -0x61a8($gp)
label_0x66e028:
    v1 = *(uint8_t*)((s4) + 0x30);                              // 0x0066e028: lbu $v1, 0x30($s4)
    v0 = 5;                                                     // 0x0066e02c: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x66e068;                          // 0x0066e030: bne $v1, $v0, 0x66e068
    /* nop */                                                   // 0x0066e034: nop 
    v0 = *(int32_t*)((s4) + 0x40);                              // 0x0066e038: lw $v0, 0x40($s4)
    if (v0 != s3) goto label_0x66e060;                          // 0x0066e03c: bne $v0, $s3, 0x66e060
    a0 = s4;                                                    // 0x0066e040: move $a0, $s4
    func_0059a7c0();  // 59a7c0                                 // 0x0066e044: jal 0x59a7c0
    /* nop */                                                   // 0x0066e048: nop 
    v0 = 1;                                                     // 0x0066e04c: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 0x3c) = v0;                              // 0x0066e050: sb $v0, 0x3c($s4)
    *(uint16_t*)((s4) + 0x50) = s0;                             // 0x0066e054: sh $s0, 0x50($s4)
    *(uint8_t*)((s4) + 0x6c) = s2;                              // 0x0066e058: sb $s2, 0x6c($s4)
    *(uint16_t*)((s4) + 0x56) = s1;                             // 0x0066e05c: sh $s1, 0x56($s4)
label_0x66e060:
    goto label_0x66e06c;                                        // 0x0066e060: b 0x66e06c
    s4 = *(int32_t*)((s4) + 0x28);                              // 0x0066e064: lw $s4, 0x28($s4)
label_0x66e068:
    s4 = *(int32_t*)((s4) + 0x28);                              // 0x0066e068: lw $s4, 0x28($s4)
label_0x66e06c:
    if (s4 != 0) goto label_0x66e028;                           // 0x0066e06c: bnez $s4, 0x66e028
    v0 = 0;                                                     // 0x0066e070: move $v0, $zero
label_0x66e074:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0066e074: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0066e078: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066e07c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066e080: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066e084: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066e088: lq $s0, 0($sp)
    return;                                                     // 0x0066e08c: jr $ra
    sp = sp + 0x60;                                             // 0x0066e090: addiu $sp, $sp, 0x60
}