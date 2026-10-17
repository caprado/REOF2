void func_0010ad80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(uint8_t*)(a0);                                       // 0x0010ad80: lbu $t0, 0($a0)
    v0 = t0;                                                    // 0x0010ad84: move $v0, $t0
    if (v0 == 0) goto label_0x10adf4;                           // 0x0010ad88: beqz $v0, 0x10adf4
    t1 = a0;                                                    // 0x0010ad8c: move $t1, $a0
label_0x10ad90:
    a2 = a1;                                                    // 0x0010ad90: move $a2, $a1
    v1 = *(int8_t*)(a2);                                        // 0x0010ad94: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x10ade4;                           // 0x0010ad98: beqz $v1, 0x10ade4
    a3 = *(uint8_t*)(a2);                                       // 0x0010ad9c: lbu $a3, 0($a2)
    v0 = v0 << 0x18;                                            // 0x0010ada0: sll $v0, $v0, 0x18
    v0 = v0 >> 0x18;                                            // 0x0010ada4: sra $v0, $v0, 0x18
    if (v0 == v1) goto label_0x10addc;                          // 0x0010ada8: beq $v0, $v1, 0x10addc
    v0 = t0 << 0x18;                                            // 0x0010adac: sll $v0, $t0, 0x18
    v0 = v0 >> 0x18;                                            // 0x0010adb0: sra $v0, $v0, 0x18
    a2 = a2 + 1;                                                // 0x0010adb4: addiu $a2, $a2, 1
label_0x10adb8:
    v1 = *(int8_t*)(a2);                                        // 0x0010adb8: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x10ade4;                           // 0x0010adbc: beqz $v1, 0x10ade4
    a3 = *(uint8_t*)(a2);                                       // 0x0010adc0: lbu $a3, 0($a2)
    /* nop */                                                   // 0x0010adc4: nop 
    /* nop */                                                   // 0x0010adc8: nop 
    /* nop */                                                   // 0x0010adcc: nop 
    /* nop */                                                   // 0x0010add0: nop 
    if (v0 != v1) { a2 = a2 + 1; goto label_0x10adb8; }         // 0x0010add4: bnel $v0, $v1, 0x10adb8
    /* (delay slot executed only when the branch above is taken) */  // 0x0010add8: addiu $a2, $a2, 1
label_0x10addc:
    if (a3 != 0) goto label_0x10adf4;                           // 0x0010addc: bnez $a3, 0x10adf4
    /* nop */                                                   // 0x0010ade0: nop 
label_0x10ade4:
    a0 = a0 + 1;                                                // 0x0010ade4: addiu $a0, $a0, 1
    v0 = *(uint8_t*)(a0);                                       // 0x0010ade8: lbu $v0, 0($a0)
    if (v0 != 0) goto label_0x10ad90;                           // 0x0010adec: bnez $v0, 0x10ad90
    t0 = v0;                                                    // 0x0010adf0: move $t0, $v0
label_0x10adf4:
    return;                                                     // 0x0010adf4: jr $ra
    v0 = a0 - t1;                                               // 0x0010adf8: subu $v0, $a0, $t1
}