void func_0068acb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0068acb0: addiu $sp, $sp, -0x30
    v0 = a0;                                                    // 0x0068acb4: move $v0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0068acb8: sd $ra, 0x10($sp)
    a0 = sp + 0x28;                                             // 0x0068acbc: addiu $a0, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x0068acc0: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0068acc4: move $s0, $a1
    func_0068be80();  // 68be80                                 // 0x0068acc8: jal 0x68be80
    a1 = v0;                                                    // 0x0068accc: move $a1, $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x0068acd0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068acd4: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x68ade8;                           // 0x0068acd8: beqz $v0, 0x68ade8
    /* nop */                                                   // 0x0068acdc: nop 
    a1 = *(int32_t*)((sp) + 0x28);                              // 0x0068ace0: lw $a1, 0x28($sp)
    v1 = s0 & 0xff;                                             // 0x0068ace4: andi $v1, $s0, 0xff
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x0068ace8: lw $a0, 0x2c($sp)
    v0 = 4;                                                     // 0x0068acec: addiu $v0, $zero, 4
    a1 = a1 + 1;                                                // 0x0068acf0: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x0068acf4: addiu $a0, $a0, 1
    a1 = (int64_t)a1 << 0x38;                                   // 0x0068acf8: dsll32 $a1, $a1, 0x18
    a0 = (int64_t)a0 << 0x38;                                   // 0x0068acfc: dsll32 $a0, $a0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0068ad00: dsra32 $a1, $a1, 0x18
    if (v1 == v0) goto label_0x68ad5c;                          // 0x0068ad04: beq $v1, $v0, 0x68ad5c
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0068ad08: dsra32 $a0, $a0, 0x18
    v0 = 8;                                                     // 0x0068ad0c: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x68ad50;                          // 0x0068ad10: beq $v1, $v0, 0x68ad50
    v0 = a1 + -1;                                               // 0x0068ad14: addiu $v0, $a1, -1
    v0 = 1;                                                     // 0x0068ad18: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x68ad44;                          // 0x0068ad1c: beq $v1, $v0, 0x68ad44
    v0 = a0 + 1;                                                // 0x0068ad20: addiu $v0, $a0, 1
    v0 = 2;                                                     // 0x0068ad24: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x68ad38;                          // 0x0068ad28: beq $v1, $v0, 0x68ad38
    v0 = a1 + 1;                                                // 0x0068ad2c: addiu $v0, $a1, 1
    goto label_0x68ad6c;                                        // 0x0068ad30: b 0x68ad6c
    a1 = (int64_t)a1 << 0x38;                                   // 0x0068ad34: dsll32 $a1, $a1, 0x18
label_0x68ad38:
    a1 = (int64_t)v0 << 0x38;                                   // 0x0068ad38: dsll32 $a1, $v0, 0x18
    goto label_0x68ad68;                                        // 0x0068ad3c: b 0x68ad68
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0068ad40: dsra32 $a1, $a1, 0x18
label_0x68ad44:
    a0 = (int64_t)v0 << 0x38;                                   // 0x0068ad44: dsll32 $a0, $v0, 0x18
    goto label_0x68ad68;                                        // 0x0068ad48: b 0x68ad68
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0068ad4c: dsra32 $a0, $a0, 0x18
label_0x68ad50:
    a1 = (int64_t)v0 << 0x38;                                   // 0x0068ad50: dsll32 $a1, $v0, 0x18
    goto label_0x68ad68;                                        // 0x0068ad54: b 0x68ad68
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0068ad58: dsra32 $a1, $a1, 0x18
label_0x68ad5c:
    v0 = a0 + -1;                                               // 0x0068ad5c: addiu $v0, $a0, -1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0068ad60: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0068ad64: dsra32 $a0, $a0, 0x18
label_0x68ad68:
    a1 = (int64_t)a1 << 0x38;                                   // 0x0068ad68: dsll32 $a1, $a1, 0x18
label_0x68ad6c:
    a2 = (int64_t)a0 << 0x38;                                   // 0x0068ad6c: dsll32 $a2, $a0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0068ad70: dsra32 $a1, $a1, 0x18
    v1 = 0x39 << 16;                                            // 0x0068ad74: lui $v1, 0x39
    v0 = a1 << 1;                                               // 0x0068ad78: sll $v0, $a1, 1
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0068ad7c: dsra32 $a2, $a2, 0x18
    a0 = v0 + a1;                                               // 0x0068ad80: addu $a0, $v0, $a1
    v1 = 0x003976a0;  // v1 + 0x76a0                            // 0x0068ad84: addiu $v1, $v1, 0x76a0
    v0 = a2 >> 5;                                               // 0x0068ad88: sra $v0, $a2, 5
    a0 = a0 << 2;                                               // 0x0068ad8c: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0068ad90: addu $a0, $v1, $a0
    v0 = v0 << 2;                                               // 0x0068ad94: sll $v0, $v0, 2
    a0 = v0 + a0;                                               // 0x0068ad98: addu $a0, $v0, $a0
    v1 = a2 & 0x1f;                                             // 0x0068ad9c: andi $v1, $a2, 0x1f
    v0 = 1;                                                     // 0x0068ada0: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x0068ada4: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x0068ada8: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x0068adac: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x68adc0;                           // 0x0068adb0: beqz $v0, 0x68adc0
    v1 = a1 + -1;                                               // 0x0068adb4: addiu $v1, $a1, -1
    goto label_0x68adec;                                        // 0x0068adb8: b 0x68adec
    v0 = 0;                                                     // 0x0068adbc: move $v0, $zero
label_0x68adc0:
    v0 = a2 + -1;                                               // 0x0068adc0: addiu $v0, $a2, -1
    a0 = (int64_t)v1 << 0x38;                                   // 0x0068adc4: dsll32 $a0, $v1, 0x18
    a1 = (int64_t)v0 << 0x38;                                   // 0x0068adc8: dsll32 $a1, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0068adcc: dsra32 $a0, $a0, 0x18
    func_0068b020();  // 68b020                                 // 0x0068add0: jal 0x68b020
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0068add4: dsra32 $a1, $a1, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x0068add8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0068addc: dsra32 $v0, $v0, 0x18
    goto label_0x68adec;                                        // 0x0068ade0: b 0x68adec
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x0068ade4: slt $v0, $v0, $zero
label_0x68ade8:
    v0 = 0;                                                     // 0x0068ade8: move $v0, $zero
label_0x68adec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068adec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068adf0: lq $s0, 0($sp)
    return;                                                     // 0x0068adf4: jr $ra
    sp = sp + 0x30;                                             // 0x0068adf8: addiu $sp, $sp, 0x30
}