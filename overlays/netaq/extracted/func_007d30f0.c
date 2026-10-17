void func_007d30f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x007d30f0: lbu $a1, 1($a0)
    t0 = a0 + 6;                                                // 0x007d30f4: addiu $t0, $a0, 6
    v1 = 5;                                                     // 0x007d30f8: addiu $v1, $zero, 5
    a3 = 0;                                                     // 0x007d30fc: move $a3, $zero
    a1 = a1 + -6;                                               // 0x007d3100: addiu $a1, $a1, -6
    a0 = 0x7d << 16;                                            // 0x007d3104: lui $a0, 0x7d
    lo = a1 / v1; hi = a1 % v1;                                 // 0x007d3108: div $zero, $a1, $v1
    /* nop */                                                   // 0x007d310c: nop 
    /* nop */                                                   // 0x007d3110: nop 
    a2 = lo;                                                    // 0x007d3114: mflo $a2
    goto label_0x7d3154;                                        // 0x007d3118: b 0x7d3154
    a0 = 0x007d7a90;  // a0 + 0x7a90                            // 0x007d311c: addiu $a0, $a0, 0x7a90
label_0x7d3120:
    a1 = *(uint8_t*)(t0);                                       // 0x007d3120: lbu $a1, 0($t0)
    a3 = a3 + 1;                                                // 0x007d3124: addiu $a3, $a3, 1
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x007d3128: lbu $v1, 1($t0)
    a1 = a1 << 2;                                               // 0x007d312c: sll $a1, $a1, 2
    a1 = a0 + a1;                                               // 0x007d3130: addu $a1, $a0, $a1
    *(uint8_t*)(a1) = v1;                                       // 0x007d3134: sb $v1, 0($a1)
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x007d3138: lbu $v1, 2($t0)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x007d313c: sb $v1, 1($a1)
    v1 = *(uint8_t*)((t0) + 3);                                 // 0x007d3140: lbu $v1, 3($t0)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x007d3144: sb $v1, 2($a1)
    v1 = *(uint8_t*)((t0) + 4);                                 // 0x007d3148: lbu $v1, 4($t0)
    *(uint8_t*)((a1) + 3) = v1;                                 // 0x007d314c: sb $v1, 3($a1)
    t0 = t0 + 5;                                                // 0x007d3150: addiu $t0, $t0, 5
label_0x7d3154:
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x007d3154: slt $v1, $a3, $a2
    if (v1 != 0) goto label_0x7d3120;                           // 0x007d3158: bnez $v1, 0x7d3120
    /* nop */                                                   // 0x007d315c: nop 
    return;                                                     // 0x007d3160: jr $ra
}