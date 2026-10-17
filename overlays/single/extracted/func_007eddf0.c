void func_007eddf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x7f << 16;                                            // 0x007eddf0: lui $t1, 0x7f
    t0 = 0;                                                     // 0x007eddf4: move $t0, $zero
    t1 = 0x007f1e30;  // t1 + 0x1e30                            // 0x007eddf8: addiu $t1, $t1, 0x1e30
    goto label_0x7ede18;                                        // 0x007eddfc: b 0x7ede18
    v0 = -1;                                                    // 0x007ede00: addiu $v0, $zero, -1
label_0x7ede04:
    if (v1 != a0) goto label_0x7ede14;                          // 0x007ede04: bne $v1, $a0, 0x7ede14
    /* nop */                                                   // 0x007ede08: nop 
    goto label_0x7ede24;                                        // 0x007ede0c: b 0x7ede24
    t0 = *(int32_t*)((t1) + 4);                                 // 0x007ede10: lw $t0, 4($t1)
label_0x7ede14:
    t1 = t1 + 8;                                                // 0x007ede14: addiu $t1, $t1, 8
label_0x7ede18:
    v1 = *(int32_t*)(t1);                                       // 0x007ede18: lw $v1, 0($t1)
    if (v1 != v0) goto label_0x7ede04;                          // 0x007ede1c: bne $v1, $v0, 0x7ede04
    /* nop */                                                   // 0x007ede20: nop 
label_0x7ede24:
    if (t0 != 0) goto label_0x7ede34;                           // 0x007ede24: bnez $t0, 0x7ede34
    v0 = 0xff;                                                  // 0x007ede28: addiu $v0, $zero, 0xff
    goto label_0x7ede70;                                        // 0x007ede2c: b 0x7ede70
    v0 = 0;                                                     // 0x007ede30: move $v0, $zero
label_0x7ede34:
    goto label_0x7ede64;                                        // 0x007ede34: b 0x7ede64
    v1 = *(uint8_t*)(t0);                                       // 0x007ede38: lbu $v1, 0($t0)
label_0x7ede3c:
    if (v1 != a1) goto label_0x7ede5c;                          // 0x007ede3c: bne $v1, $a1, 0x7ede5c
    /* nop */                                                   // 0x007ede40: nop 
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x007ede44: lbu $v1, 1($t0)
    if (v1 != a2) goto label_0x7ede5c;                          // 0x007ede48: bne $v1, $a2, 0x7ede5c
    /* nop */                                                   // 0x007ede4c: nop 
    v0 = a3 + t0;                                               // 0x007ede50: addu $v0, $a3, $t0
    goto label_0x7ede70;                                        // 0x007ede54: b 0x7ede70
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x007ede58: lbu $v0, 3($v0)
label_0x7ede5c:
    t0 = t0 + 7;                                                // 0x007ede5c: addiu $t0, $t0, 7
    v1 = *(uint8_t*)(t0);                                       // 0x007ede60: lbu $v1, 0($t0)
label_0x7ede64:
    if (v1 != v0) goto label_0x7ede3c;                          // 0x007ede64: bne $v1, $v0, 0x7ede3c
    /* nop */                                                   // 0x007ede68: nop 
    v0 = 0;                                                     // 0x007ede6c: move $v0, $zero
label_0x7ede70:
    return;                                                     // 0x007ede70: jr $ra
}