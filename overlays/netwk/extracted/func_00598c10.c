void func_00598c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)(a0);                                       // 0x00598c10: lbu $v0, 0($a0)
    at = (v0 < 0xa1) ? 1 : 0;                                   // 0x00598c14: slti $at, $v0, 0xa1
    if (at == 0) goto label_0x598c28;                           // 0x00598c18: beqz $at, 0x598c28
    a3 = v0 + -0xa1;                                            // 0x00598c1c: addiu $a3, $v0, -0xa1
    goto label_0x598ca0;                                        // 0x00598c20: b 0x598ca0
    v0 = 0;                                                     // 0x00598c24: move $v0, $zero
label_0x598c28:
    v1 = (int64_t)a1 << 0x30;                                   // 0x00598c28: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00598c2c: dsra32 $v1, $v1, 0x10
    v0 = 1;                                                     // 0x00598c30: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x598c44;                          // 0x00598c34: bne $v1, $v0, 0x598c44
    v0 = 0;                                                     // 0x00598c38: move $v0, $zero
    goto label_0x598c64;                                        // 0x00598c3c: b 0x598c64
    a2 = v0 >> 3;                                               // 0x00598c40: sra $a2, $v0, 3
label_0x598c44:
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x00598c44: lbu $v0, 1($a0)
    at = (v0 < 0xa1) ? 1 : 0;                                   // 0x00598c48: slti $at, $v0, 0xa1
    if (at == 0) goto label_0x598c5c;                           // 0x00598c4c: beqz $at, 0x598c5c
    /* nop */                                                   // 0x00598c50: nop 
    goto label_0x598ca0;                                        // 0x00598c54: b 0x598ca0
    v0 = 0;                                                     // 0x00598c58: move $v0, $zero
label_0x598c5c:
    v0 = v0 + -0xa0;                                            // 0x00598c5c: addiu $v0, $v0, -0xa0
    a2 = v0 >> 3;                                               // 0x00598c60: sra $a2, $v0, 3
label_0x598c64:
    v1 = v0 & 7;                                                // 0x00598c64: andi $v1, $v0, 7
    v0 = a3 << 2;                                               // 0x00598c68: sll $v0, $a3, 2
    a0 = g_0024a9d0;  // Global at 0x0024a9d0 (gp-0x6720)       // 0x00598c6c: lw $a0, -0x6720($gp)
    a1 = v0 + a3;                                               // 0x00598c70: addu $a1, $v0, $a3
    a1 = a1 << 1;                                               // 0x00598c74: sll $a1, $a1, 1
    v0 = 1;                                                     // 0x00598c78: addiu $v0, $zero, 1
    a1 = a1 + a3;                                               // 0x00598c7c: addu $a1, $a1, $a3
    v1 = v0 << v1;                                              // 0x00598c80: sllv $v1, $v0, $v1
    a1 = a2 + a1;                                               // 0x00598c84: addu $a1, $a2, $a1
    a0 = a0 + a1;                                               // 0x00598c88: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00598c8c: lbu $a0, 0($a0)
    v1 = v1 & a0;                                               // 0x00598c90: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x598ca0;                           // 0x00598c94: beqz $v1, 0x598ca0
    /* nop */                                                   // 0x00598c98: nop 
    v0 = 0;                                                     // 0x00598c9c: move $v0, $zero
label_0x598ca0:
    return;                                                     // 0x00598ca0: jr $ra
}