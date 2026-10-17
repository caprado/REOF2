void func_0070ad40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070ad40: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x0070ad44: move $v0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070ad48: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0070ad4c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070ad50: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0070ad54: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070ad58: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0070ad5c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0070ad60: sq $s0, 0($sp)
    s0 = a3 & 0xff;                                             // 0x0070ad64: andi $s0, $a3, 0xff
    if (s0 != 0) goto label_0x70ad8c;                           // 0x0070ad68: bnez $s0, 0x70ad8c
    s1 = a2;                                                    // 0x0070ad6c: move $s1, $a2
    v1 = s1 & 0xff;                                             // 0x0070ad70: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x70ad84;                           // 0x0070ad74: beqz $v1, 0x70ad84
    /* nop */                                                   // 0x0070ad78: nop 
    goto label_0x70ad90;                                        // 0x0070ad7c: b 0x70ad90
    v1 = 1;                                                     // 0x0070ad80: addiu $v1, $zero, 1
label_0x70ad84:
    func_006b23c0();  // 6b23c0                                 // 0x0070ad84: jal 0x6b23c0
    /* nop */                                                   // 0x0070ad88: nop 
label_0x70ad8c:
    v1 = 1;                                                     // 0x0070ad8c: addiu $v1, $zero, 1
label_0x70ad90:
    if (s0 != v1) goto label_0x70adb0;                          // 0x0070ad90: bne $s0, $v1, 0x70adb0
    v1 = s1 & 0xff;                                             // 0x0070ad94: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x70ada8;                           // 0x0070ad98: beqz $v1, 0x70ada8
    a0 = s3;                                                    // 0x0070ad9c: move $a0, $s3
    goto label_0x70adb4;                                        // 0x0070ada0: b 0x70adb4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070ada4: ld $ra, 0x40($sp)
label_0x70ada8:
    func_006b2460();  // 6b2460                                 // 0x0070ada8: jal 0x6b2460
    a1 = s2;                                                    // 0x0070adac: move $a1, $s2
label_0x70adb0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070adb0: ld $ra, 0x40($sp)
label_0x70adb4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0070adb4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070adb8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070adbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070adc0: lq $s0, 0($sp)
    return;                                                     // 0x0070adc4: jr $ra
    sp = sp + 0x50;                                             // 0x0070adc8: addiu $sp, $sp, 0x50
}