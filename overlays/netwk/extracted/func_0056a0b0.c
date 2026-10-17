void func_0056a0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a0b0: lw $v1, -0x5d94($gp)
    a0 = v1 + 8;                                                // 0x0056a0b4: addiu $a0, $v1, 8
    v1 = *(int32_t*)((v1) + 8);                                 // 0x0056a0b8: lw $v1, 8($v1)
    if (v1 >= 0) goto label_0x56a0c8;                           // 0x0056a0bc: bgez $v1, 0x56a0c8
    /* nop */                                                   // 0x0056a0c0: nop 
    *(uint32_t*)(a0) = 0;                                       // 0x0056a0c4: sw $zero, 0($a0)
label_0x56a0c8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a0c8: lw $v1, -0x5d94($gp)
    a0 = *(int32_t*)((v1) + 0x10);                              // 0x0056a0cc: lw $a0, 0x10($v1)
    a1 = v1 + 8;                                                // 0x0056a0d0: addiu $a1, $v1, 8
    v1 = *(int32_t*)((v1) + 8);                                 // 0x0056a0d4: lw $v1, 8($v1)
    a0 = a0 + -0x17c;                                           // 0x0056a0d8: addiu $a0, $a0, -0x17c
    at = (a0 < v1) ? 1 : 0;                                     // 0x0056a0dc: slt $at, $a0, $v1
    if (at == 0) goto label_0x56a0ec;                           // 0x0056a0e0: beqz $at, 0x56a0ec
    /* nop */                                                   // 0x0056a0e4: nop 
    *(uint32_t*)(a1) = a0;                                      // 0x0056a0e8: sw $a0, 0($a1)
label_0x56a0ec:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a0ec: lw $v1, -0x5d94($gp)
    a0 = v1 + 4;                                                // 0x0056a0f0: addiu $a0, $v1, 4
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0056a0f4: lw $v1, 4($v1)
    if (v1 >= 0) goto label_0x56a104;                           // 0x0056a0f8: bgez $v1, 0x56a104
    /* nop */                                                   // 0x0056a0fc: nop 
    *(uint32_t*)(a0) = 0;                                       // 0x0056a100: sw $zero, 0($a0)
label_0x56a104:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a104: lw $v1, -0x5d94($gp)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x0056a108: lw $a0, 0xc($v1)
    a1 = v1 + 4;                                                // 0x0056a10c: addiu $a1, $v1, 4
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0056a110: lw $v1, 4($v1)
    a0 = a0 + -0x248;                                           // 0x0056a114: addiu $a0, $a0, -0x248
    at = (a0 < v1) ? 1 : 0;                                     // 0x0056a118: slt $at, $a0, $v1
    if (at == 0) goto label_0x56a128;                           // 0x0056a11c: beqz $at, 0x56a128
    /* nop */                                                   // 0x0056a120: nop 
    *(uint32_t*)(a1) = a0;                                      // 0x0056a124: sw $a0, 0($a1)
label_0x56a128:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a128: lw $v1, -0x5d90($gp)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a12c: lw $a0, -0x5d94($gp)
    a1 = v1 + 0x12;                                             // 0x0056a130: addiu $a1, $v1, 0x12
    a0 = *(int16_t*)((a0) + 0x1a);                              // 0x0056a134: lh $a0, 0x1a($a0)
    v1 = *(int16_t*)((v1) + 0x12);                              // 0x0056a138: lh $v1, 0x12($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0056a13c: slt $at, $v1, $a0
    if (at == 0) goto label_0x56a14c;                           // 0x0056a140: beqz $at, 0x56a14c
    /* nop */                                                   // 0x0056a144: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x0056a148: sh $a0, 0($a1)
label_0x56a14c:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a14c: lw $a1, -0x5d94($gp)
    a0 = 0x1b6;                                                 // 0x0056a150: addiu $a0, $zero, 0x1b6
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a154: lw $v1, -0x5d90($gp)
    a1 = *(int16_t*)((a1) + 0x1c);                              // 0x0056a158: lh $a1, 0x1c($a1)
    a2 = v1 + 0x12;                                             // 0x0056a15c: addiu $a2, $v1, 0x12
    v1 = *(int16_t*)((v1) + 0x12);                              // 0x0056a160: lh $v1, 0x12($v1)
    a0 = a0 - a1;                                               // 0x0056a164: subu $a0, $a0, $a1
    at = (a0 < v1) ? 1 : 0;                                     // 0x0056a168: slt $at, $a0, $v1
    if (at == 0) goto label_0x56a178;                           // 0x0056a16c: beqz $at, 0x56a178
    /* nop */                                                   // 0x0056a170: nop 
    *(uint16_t*)(a2) = a0;                                      // 0x0056a174: sh $a0, 0($a2)
label_0x56a178:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a178: lw $v1, -0x5d90($gp)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a17c: lw $a0, -0x5d94($gp)
    a1 = v1 + 0x10;                                             // 0x0056a180: addiu $a1, $v1, 0x10
    a0 = *(int16_t*)((a0) + 0x1e);                              // 0x0056a184: lh $a0, 0x1e($a0)
    v1 = *(int16_t*)((v1) + 0x10);                              // 0x0056a188: lh $v1, 0x10($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0056a18c: slt $at, $v1, $a0
    if (at == 0) goto label_0x56a19c;                           // 0x0056a190: beqz $at, 0x56a19c
    /* nop */                                                   // 0x0056a194: nop 
    *(uint16_t*)(a1) = a0;                                      // 0x0056a198: sh $a0, 0($a1)
label_0x56a19c:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056a19c: lw $a1, -0x5d94($gp)
    a0 = 0x276;                                                 // 0x0056a1a0: addiu $a0, $zero, 0x276
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056a1a4: lw $v1, -0x5d90($gp)
    a1 = *(int16_t*)((a1) + 0x20);                              // 0x0056a1a8: lh $a1, 0x20($a1)
    a2 = v1 + 0x10;                                             // 0x0056a1ac: addiu $a2, $v1, 0x10
    v1 = *(int16_t*)((v1) + 0x10);                              // 0x0056a1b0: lh $v1, 0x10($v1)
    a0 = a0 - a1;                                               // 0x0056a1b4: subu $a0, $a0, $a1
    at = (a0 < v1) ? 1 : 0;                                     // 0x0056a1b8: slt $at, $a0, $v1
    if (at == 0) goto label_0x56a1c8;                           // 0x0056a1bc: beqz $at, 0x56a1c8
    /* nop */                                                   // 0x0056a1c0: nop 
    *(uint16_t*)(a2) = a0;                                      // 0x0056a1c4: sh $a0, 0($a2)
label_0x56a1c8:
    return;                                                     // 0x0056a1c8: jr $ra
}