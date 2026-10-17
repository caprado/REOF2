void func_006ebc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ebc80: lh $v1, 0x92($a0)
    t1 = 0;                                                     // 0x006ebc84: move $t1, $zero
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ebc88: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ebc8c: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ebc90: sh $v1, 0x1c($a1)
    a3 = 0x76 << 16;                                            // 0x006ebc94: lui $a3, 0x76
    a3 = 0x00760600;  // a3 + 0x600                             // 0x006ebc98: addiu $a3, $a3, 0x600
label_0x6ebc9c:
    a2 = t1 & 0xffff;                                           // 0x006ebc9c: andi $a2, $t1, 0xffff
    v1 = t1 + 1;                                                // 0x006ebca0: addiu $v1, $t1, 1
    t1 = v1 & 0xffff;                                           // 0x006ebca4: andi $t1, $v1, 0xffff
    v1 = a0 + a2;                                               // 0x006ebca8: addu $v1, $a0, $a2
    t0 = *(uint8_t*)((v1) + 8);                                 // 0x006ebcac: lbu $t0, 8($v1)
    a2 = a3 + a2;                                               // 0x006ebcb0: addu $a2, $a3, $a2
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x006ebcb4: slti $v1, $t1, 4
    if (v1 != 0) goto label_0x6ebc9c;                           // 0x006ebcb8: bnez $v1, 0x6ebc9c
    *(uint8_t*)((a2) + 4) = t0;                                 // 0x006ebcbc: sb $t0, 4($a2)
    t1 = 0;                                                     // 0x006ebcc0: move $t1, $zero
    a3 = 0x76 << 16;                                            // 0x006ebcc4: lui $a3, 0x76
    a3 = 0x00760600;  // a3 + 0x600                             // 0x006ebcc8: addiu $a3, $a3, 0x600
label_0x6ebccc:
    a2 = t1 & 0xffff;                                           // 0x006ebccc: andi $a2, $t1, 0xffff
    v1 = t1 + 1;                                                // 0x006ebcd0: addiu $v1, $t1, 1
    a2 = a2 << 1;                                               // 0x006ebcd4: sll $a2, $a2, 1
    t1 = v1 & 0xffff;                                           // 0x006ebcd8: andi $t1, $v1, 0xffff
    v1 = a0 + a2;                                               // 0x006ebcdc: addu $v1, $a0, $a2
    t0 = *(int16_t*)((v1) + 0xc);                               // 0x006ebce0: lh $t0, 0xc($v1)
    a2 = a3 + a2;                                               // 0x006ebce4: addu $a2, $a3, $a2
    v1 = (t1 < 2) ? 1 : 0;                                      // 0x006ebce8: slti $v1, $t1, 2
    if (v1 != 0) goto label_0x6ebccc;                           // 0x006ebcec: bnez $v1, 0x6ebccc
    *(uint16_t*)((a2) + 8) = t0;                                // 0x006ebcf0: sh $t0, 8($a2)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ebcf4: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ebcf8: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ebcfc: sh $v1, 0x60c($at)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ebd00: lh $v1, 0x540($a0)
    at = 0x76 << 16;                                            // 0x006ebd04: lui $at, 0x76
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006ebd08: sh $v1, 0x60e($at)
    v1 = *(uint8_t*)((a1) + 0x45);                              // 0x006ebd0c: lbu $v1, 0x45($a1)
    at = 0x76 << 16;                                            // 0x006ebd10: lui $at, 0x76
    return;                                                     // 0x006ebd14: jr $ra
    g_00760610 = v1;  // Global at 0x00760610                   // 0x006ebd18: sb $v1, 0x610($at)
}