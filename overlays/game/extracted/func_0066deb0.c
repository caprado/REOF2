void func_0066deb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0066deb0: addiu $sp, $sp, -0x50
    v0 = 0x80;                                                  // 0x0066deb4: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0066deb8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066debc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066dec0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066dec4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066dec8: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066decc: lh $v1, -0x61b0($gp)
    s1 = *(uint16_t*)((a0) + 4);                                // 0x0066ded0: lhu $s1, 4($a0)
    s0 = *(int16_t*)((a0) + 8);                                 // 0x0066ded4: lh $s0, 8($a0)
    if (v1 != v0) goto label_0x66dee8;                          // 0x0066ded8: bne $v1, $v0, 0x66dee8
    s2 = *(int32_t*)(a0);                                       // 0x0066dedc: lw $s2, 0($a0)
    goto label_0x66df44;                                        // 0x0066dee0: b 0x66df44
    v0 = 0;                                                     // 0x0066dee4: move $v0, $zero
label_0x66dee8:
    goto label_0x66df3c;                                        // 0x0066dee8: b 0x66df3c
    s3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066deec: lw $s3, -0x61a8($gp)
label_0x66def0:
    v1 = *(uint8_t*)((s3) + 0x30);                              // 0x0066def0: lbu $v1, 0x30($s3)
    v0 = 5;                                                     // 0x0066def4: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x66df38;                          // 0x0066def8: bne $v1, $v0, 0x66df38
    /* nop */                                                   // 0x0066defc: nop 
    v0 = *(int32_t*)((s3) + 0x40);                              // 0x0066df00: lw $v0, 0x40($s3)
    if (v0 != s2) goto label_0x66df30;                          // 0x0066df04: bne $v0, $s2, 0x66df30
    a0 = s3;                                                    // 0x0066df08: move $a0, $s3
    func_0059a7c0();  // 59a7c0                                 // 0x0066df0c: jal 0x59a7c0
    /* nop */                                                   // 0x0066df10: nop 
    v1 = 1;                                                     // 0x0066df14: addiu $v1, $zero, 1
    v0 = -1;                                                    // 0x0066df18: addiu $v0, $zero, -1
    *(uint8_t*)((s3) + 0x3c) = v1;                              // 0x0066df1c: sb $v1, 0x3c($s3)
    *(uint16_t*)((s3) + 0x50) = s1;                             // 0x0066df20: sh $s1, 0x50($s3)
    *(uint16_t*)((s3) + 0x68) = s0;                             // 0x0066df24: sh $s0, 0x68($s3)
    *(uint16_t*)((s3) + 0x6a) = 0;                              // 0x0066df28: sh $zero, 0x6a($s3)
    *(uint32_t*)((s3) + 0x74) = v0;                             // 0x0066df2c: sw $v0, 0x74($s3)
label_0x66df30:
    goto label_0x66df3c;                                        // 0x0066df30: b 0x66df3c
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x0066df34: lw $s3, 0x28($s3)
label_0x66df38:
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x0066df38: lw $s3, 0x28($s3)
label_0x66df3c:
    if (s3 != 0) goto label_0x66def0;                           // 0x0066df3c: bnez $s3, 0x66def0
    v0 = 0;                                                     // 0x0066df40: move $v0, $zero
label_0x66df44:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0066df44: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066df48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066df4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066df50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066df54: lq $s0, 0($sp)
    return;                                                     // 0x0066df58: jr $ra
    sp = sp + 0x50;                                             // 0x0066df5c: addiu $sp, $sp, 0x50
}