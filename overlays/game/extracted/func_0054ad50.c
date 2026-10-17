void func_0054ad50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x54ad60;                           // 0x0054ad50: bnez $a0, 0x54ad60
    v0 = 0x63;                                                  // 0x0054ad54: addiu $v0, $zero, 0x63
    goto label_0x54ade0;                                        // 0x0054ad58: b 0x54ade0
    /* nop */                                                   // 0x0054ad5c: nop 
label_0x54ad60:
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0054ad60: lbu $a0, 2($a0)
    if (a0 != 0) goto label_0x54ad88;                           // 0x0054ad64: bnez $a0, 0x54ad88
    v0 = 2;                                                     // 0x0054ad68: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0054ad6c: lbu $v1, 2($a1)
    v0 = 2;                                                     // 0x0054ad70: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x54ad84;                          // 0x0054ad74: bne $v1, $v0, 0x54ad84
    v0 = 0;                                                     // 0x0054ad78: move $v0, $zero
    goto label_0x54ade0;                                        // 0x0054ad7c: b 0x54ade0
    /* nop */                                                   // 0x0054ad80: nop 
label_0x54ad84:
    v0 = 2;                                                     // 0x0054ad84: addiu $v0, $zero, 2
label_0x54ad88:
    if (a0 != v0) goto label_0x54ada4;                          // 0x0054ad88: bne $a0, $v0, 0x54ada4
    /* nop */                                                   // 0x0054ad8c: nop 
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x0054ad90: lbu $v0, 2($a1)
    if (v0 != 0) goto label_0x54ada4;                           // 0x0054ad94: bnez $v0, 0x54ada4
    v0 = 1;                                                     // 0x0054ad98: addiu $v0, $zero, 1
    goto label_0x54ade0;                                        // 0x0054ad9c: b 0x54ade0
    /* nop */                                                   // 0x0054ada0: nop 
label_0x54ada4:
    if (a0 != 0) goto label_0x54adc0;                           // 0x0054ada4: bnez $a0, 0x54adc0
    v1 = 2;                                                     // 0x0054ada8: addiu $v1, $zero, 2
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x0054adac: lbu $v0, 2($a1)
    if (v0 != 0) goto label_0x54adc0;                           // 0x0054adb0: bnez $v0, 0x54adc0
    v0 = 2;                                                     // 0x0054adb4: addiu $v0, $zero, 2
    goto label_0x54ade0;                                        // 0x0054adb8: b 0x54ade0
    /* nop */                                                   // 0x0054adbc: nop 
label_0x54adc0:
    if (a0 != v1) goto label_0x54ade0;                          // 0x0054adc0: bne $a0, $v1, 0x54ade0
    v0 = 0x63;                                                  // 0x0054adc4: addiu $v0, $zero, 0x63
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x0054adc8: lbu $v0, 2($a1)
    if (v0 != v1) goto label_0x54addc;                          // 0x0054adcc: bne $v0, $v1, 0x54addc
    v0 = 3;                                                     // 0x0054add0: addiu $v0, $zero, 3
    goto label_0x54ade0;                                        // 0x0054add4: b 0x54ade0
    /* nop */                                                   // 0x0054add8: nop 
label_0x54addc:
    v0 = 0x63;                                                  // 0x0054addc: addiu $v0, $zero, 0x63
label_0x54ade0:
    return;                                                     // 0x0054ade0: jr $ra
}