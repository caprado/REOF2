void func_006fb808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = a2;                                                    // 0x006fb808: move $t9, $a2
    if (a3 <= 0) goto label_0x6fb924;                           // 0x006fb80c: blez $a3, 0x6fb924
    t4 = 0;                                                     // 0x006fb810: move $t4, $zero
    if (a1 <= 0) goto label_0x6fb924;                           // 0x006fb814: blez $a1, 0x6fb924
    /* nop */                                                   // 0x006fb818: nop 
    a2 = *(int8_t*)(a0);                                        // 0x006fb81c: lb $a2, 0($a0)
    if (a2 == 0) goto label_0x6fb924;                           // 0x006fb820: beqz $a2, 0x6fb924
    t2 = 1;                                                     // 0x006fb824: addiu $t2, $zero, 1
    t8 = 0x22 << 16;                                            // 0x006fb828: lui $t8, 0x22
    /* nop */                                                   // 0x006fb82c: nop 
label_0x6fb830:
    v0 = t8 + -0x17;                                            // 0x006fb830: addiu $v0, $t8, -0x17
    v0 = a2 + v0;                                               // 0x006fb834: addu $v0, $a2, $v0
    v1 = *(uint8_t*)(v0);                                       // 0x006fb838: lbu $v1, 0($v0)
    v1 = v1 & 4;                                                // 0x006fb83c: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x6fb874;                           // 0x006fb840: bnez $v1, 0x6fb874
    v0 = 0xc;                                                   // 0x006fb844: addiu $v0, $zero, 0xc
    t0 = lo = (uint64_t)t4 * v0; hi = high32;                   // 0x006fb848: mult $t0, $t4, $v0
    v1 = t0 + t9;                                               // 0x006fb84c: addu $v1, $t0, $t9
    v0 = *(int8_t*)((v1) + 8);                                  // 0x006fb850: lb $v0, 8($v1)
    if (v0 == 0) { *(uint8_t*)((v1) + 8) = a2; goto label_0x6fb868; }  // 0x006fb854: beqzl $v0, 0x6fb868
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb858: sb $a2, 8($v1)
    if (v0 != a2) goto label_0x6fb924;                          // 0x006fb85c: bne $v0, $a2, 0x6fb924
    /* nop */                                                   // 0x006fb860: nop 
    *(uint8_t*)((v1) + 8) = a2;                                 // 0x006fb864: sb $a2, 8($v1)
label_0x6fb868:
    t3 = 0;                                                     // 0x006fb868: move $t3, $zero
    goto label_0x6fb888;                                        // 0x006fb86c: b 0x6fb888
    *(uint32_t*)(v1) = 0;                                       // 0x006fb870: sw $zero, 0($v1)
label_0x6fb874:
    v1 = a2 + -0x30;                                            // 0x006fb874: addiu $v1, $a2, -0x30
    a2 = lo = (uint64_t)t4 * v0; hi = high32;                   // 0x006fb878: mult $a2, $t4, $v0
    t3 = 1;                                                     // 0x006fb87c: addiu $t3, $zero, 1
    v0 = a2 + t9;                                               // 0x006fb880: addu $v0, $a2, $t9
    *(uint32_t*)(v0) = v1;                                      // 0x006fb884: sw $v1, 0($v0)
label_0x6fb888:
    v0 = 0xc;                                                   // 0x006fb888: addiu $v0, $zero, 0xc
    a2 = lo = (uint64_t)t4 * v0; hi = high32;                   // 0x006fb88c: mult $a2, $t4, $v0
    v1 = a2 + t9;                                               // 0x006fb890: addu $v1, $a2, $t9
    a2 = *(int32_t*)((v1) + 4);                                 // 0x006fb894: lw $a2, 4($v1)
    v0 = (t3 < a2) ? 1 : 0;                                     // 0x006fb898: slt $v0, $t3, $a2
    if (v0 == 0) goto label_0x6fb900;                           // 0x006fb89c: beqz $v0, 0x6fb900
    v0 = 0x22 << 16;                                            // 0x006fb8a0: lui $v0, 0x22
    t1 = v1;                                                    // 0x006fb8a4: move $t1, $v1
    t7 = 0x0021ffe9;  // v0 + -0x17                             // 0x006fb8a8: addiu $t7, $v0, -0x17
    t5 = a2;                                                    // 0x006fb8ac: move $t5, $a2
    t6 = 0xa;                                                   // 0x006fb8b0: addiu $t6, $zero, 0xa
    t0 = t2 + a0;                                               // 0x006fb8b4: addu $t0, $t2, $a0
label_0x6fb8b8:
    v0 = (t2 < a1) ? 1 : 0;                                     // 0x006fb8b8: slt $v0, $t2, $a1
    if (v0 == 0) goto label_0x6fb924;                           // 0x006fb8bc: beqz $v0, 0x6fb924
    t2 = t2 + 1;                                                // 0x006fb8c0: addiu $t2, $t2, 1
    a2 = *(int8_t*)(t0);                                        // 0x006fb8c4: lb $a2, 0($t0)
    if (a2 == 0) goto label_0x6fb924;                           // 0x006fb8c8: beqz $a2, 0x6fb924
    t0 = t0 + 1;                                                // 0x006fb8cc: addiu $t0, $t0, 1
    v1 = a2 + t7;                                               // 0x006fb8d0: addu $v1, $a2, $t7
    v0 = *(uint8_t*)(v1);                                       // 0x006fb8d4: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006fb8d8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6fb924;                           // 0x006fb8dc: beqz $v0, 0x6fb924
    t3 = t3 + 1;                                                // 0x006fb8e0: addiu $t3, $t3, 1
    v0 = *(int32_t*)(t1);                                       // 0x006fb8e4: lw $v0, 0($t1)
    v1 = (t3 < t5) ? 1 : 0;                                     // 0x006fb8e8: slt $v1, $t3, $t5
    v0 = lo = (uint64_t)v0 * t6; hi = high32;                   // 0x006fb8ec: mult $v0, $v0, $t6
    v0 = v0 + -0x30;                                            // 0x006fb8f0: addiu $v0, $v0, -0x30
    v0 = v0 + a2;                                               // 0x006fb8f4: addu $v0, $v0, $a2
    if (v1 != 0) goto label_0x6fb8b8;                           // 0x006fb8f8: bnez $v1, 0x6fb8b8
    *(uint32_t*)(t1) = v0;                                      // 0x006fb8fc: sw $v0, 0($t1)
label_0x6fb900:
    t4 = t4 + 1;                                                // 0x006fb900: addiu $t4, $t4, 1
    v0 = (t4 < a3) ? 1 : 0;                                     // 0x006fb904: slt $v0, $t4, $a3
    if (v0 == 0) goto label_0x6fb924;                           // 0x006fb908: beqz $v0, 0x6fb924
    v0 = (t2 < a1) ? 1 : 0;                                     // 0x006fb90c: slt $v0, $t2, $a1
    if (v0 == 0) goto label_0x6fb924;                           // 0x006fb910: beqz $v0, 0x6fb924
    v0 = a0 + t2;                                               // 0x006fb914: addu $v0, $a0, $t2
    a2 = *(int8_t*)(v0);                                        // 0x006fb918: lb $a2, 0($v0)
    if (a2 != 0) goto label_0x6fb830;                           // 0x006fb91c: bnez $a2, 0x6fb830
    t2 = t2 + 1;                                                // 0x006fb920: addiu $t2, $t2, 1
label_0x6fb924:
    return;                                                     // 0x006fb924: jr $ra
    v0 = t4;                                                    // 0x006fb928: move $v0, $t4
}