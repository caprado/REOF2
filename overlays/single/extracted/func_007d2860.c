void func_007d2860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint16_t*)(a0);                                      // 0x007d2860: lhu $a3, 0($a0)
    if (a3 == 0) goto label_0x7d2930;                           // 0x007d2864: beqz $a3, 0x7d2930
    /* nop */                                                   // 0x007d2868: nop 
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x007d286c: lbu $v1, 0xb($a0)
    if (v1 != 0) goto label_0x7d2898;                           // 0x007d2870: bnez $v1, 0x7d2898
    a2 = a3 + -1;                                               // 0x007d2874: addiu $a2, $a3, -1
    a2 = a3 + -1;                                               // 0x007d2878: addiu $a2, $a3, -1
    v1 = 0x80 << 16;                                            // 0x007d287c: lui $v1, 0x80
    a1 = a2 << 1;                                               // 0x007d2880: sll $a1, $a2, 1
    v1 = 0x00805450;  // v1 + 0x5450                            // 0x007d2884: addiu $v1, $v1, 0x5450
    a1 = a1 + a2;                                               // 0x007d2888: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x007d288c: sll $a1, $a1, 2
    goto label_0x7d28b0;                                        // 0x007d2890: b 0x7d28b0
    t0 = v1 + a1;                                               // 0x007d2894: addu $t0, $v1, $a1
label_0x7d2898:
    v1 = 0x80 << 16;                                            // 0x007d2898: lui $v1, 0x80
    a1 = a2 << 1;                                               // 0x007d289c: sll $a1, $a2, 1
    v1 = 0x008053e0;  // v1 + 0x53e0                            // 0x007d28a0: addiu $v1, $v1, 0x53e0
    a1 = a1 + a2;                                               // 0x007d28a4: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x007d28a8: sll $a1, $a1, 2
    t0 = v1 + a1;                                               // 0x007d28ac: addu $t0, $v1, $a1
label_0x7d28b0:
    t1 = *(int32_t*)((t0) + 8);                                 // 0x007d28b0: lw $t1, 8($t0)
    a2 = a0 + 0xc;                                              // 0x007d28b4: addiu $a2, $a0, 0xc
    a1 = 0;                                                     // 0x007d28b8: move $a1, $zero
    *(uint16_t*)(t1) = a3;                                      // 0x007d28bc: sh $a3, 0($t1)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x007d28c0: lbu $v1, 2($a0)
    a3 = t1 + 0xc;                                              // 0x007d28c4: addiu $a3, $t1, 0xc
    *(uint8_t*)((t1) + 2) = v1;                                 // 0x007d28c8: sb $v1, 2($t1)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x007d28cc: lbu $v1, 3($a0)
    *(uint8_t*)((t1) + 3) = v1;                                 // 0x007d28d0: sb $v1, 3($t1)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x007d28d4: lw $v1, 4($a0)
    *(uint32_t*)((t1) + 4) = v1;                                // 0x007d28d8: sw $v1, 4($t1)
    v1 = *(uint16_t*)((a0) + 8);                                // 0x007d28dc: lhu $v1, 8($a0)
    *(uint16_t*)((t1) + 8) = v1;                                // 0x007d28e0: sh $v1, 8($t1)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x007d28e4: lbu $v1, 0xa($a0)
    *(uint8_t*)((t1) + 0xa) = v1;                               // 0x007d28e8: sb $v1, 0xa($t1)
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x007d28ec: lbu $v1, 0xb($a0)
    goto label_0x7d290c;                                        // 0x007d28f0: b 0x7d290c
    *(uint8_t*)((t1) + 0xb) = v1;                               // 0x007d28f4: sb $v1, 0xb($t1)
label_0x7d28f8:
    v1 = *(uint8_t*)(a2);                                       // 0x007d28f8: lbu $v1, 0($a2)
    a1 = a1 + 1;                                                // 0x007d28fc: addiu $a1, $a1, 1
    *(uint8_t*)(a3) = v1;                                       // 0x007d2900: sb $v1, 0($a3)
    a2 = a2 + 1;                                                // 0x007d2904: addiu $a2, $a2, 1
    a3 = a3 + 1;                                                // 0x007d2908: addiu $a3, $a3, 1
label_0x7d290c:
    v1 = ((unsigned)a1 < (unsigned)0xf4) ? 1 : 0;               // 0x007d290c: sltiu $v1, $a1, 0xf4
    if (v1 != 0) goto label_0x7d28f8;                           // 0x007d2910: bnez $v1, 0x7d28f8
    /* nop */                                                   // 0x007d2914: nop 
    v1 = *(int16_t*)((t0) + 2);                                 // 0x007d2918: lh $v1, 2($t0)
    v1 = v1 + 1;                                                // 0x007d291c: addiu $v1, $v1, 1
    *(uint16_t*)((t0) + 2) = v1;                                // 0x007d2920: sh $v1, 2($t0)
    v1 = *(int32_t*)((t0) + 8);                                 // 0x007d2924: lw $v1, 8($t0)
    v1 = v1 + 0x100;                                            // 0x007d2928: addiu $v1, $v1, 0x100
    *(uint32_t*)((t0) + 8) = v1;                                // 0x007d292c: sw $v1, 8($t0)
label_0x7d2930:
    return;                                                     // 0x007d2930: jr $ra
}