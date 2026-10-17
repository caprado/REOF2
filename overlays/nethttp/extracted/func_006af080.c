void func_006af080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a1;                                                    // 0x006af080: move $t0, $a1
    t3 = a2;                                                    // 0x006af084: move $t3, $a2
    t5 = t0;                                                    // 0x006af088: move $t5, $t0
    t1 = a0;                                                    // 0x006af08c: move $t1, $a0
    v0 = (t3 < 3) ? 1 : 0;                                      // 0x006af090: slti $v0, $t3, 3
    if (v0 != 0) goto label_0x6af128;                           // 0x006af094: bnez $v0, 0x6af128
    t2 = 0;                                                     // 0x006af098: move $t2, $zero
    t4 = 0x70 << 16;                                            // 0x006af09c: lui $t4, 0x70
label_0x6af0a0:
    v1 = *(uint8_t*)(t1);                                       // 0x006af0a0: lbu $v1, 0($t1)
    t3 = t3 + -3;                                               // 0x006af0a4: addiu $t3, $t3, -3
    v0 = *(uint8_t*)((t1) + 1);                                 // 0x006af0a8: lbu $v0, 1($t1)
    a3 = (t3 < 3) ? 1 : 0;                                      // 0x006af0ac: slti $a3, $t3, 3
    a1 = *(uint8_t*)((t1) + 2);                                 // 0x006af0b0: lbu $a1, 2($t1)
    v1 = v1 << 0x10;                                            // 0x006af0b4: sll $v1, $v1, 0x10
    v0 = v0 << 8;                                               // 0x006af0b8: sll $v0, $v0, 8
    a0 = *(int32_t*)((t4) + 0x3d10);                            // 0x006af0bc: lw $a0, 0x3d10($t4)
    v1 = v1 | v0;                                               // 0x006af0c0: or $v1, $v1, $v0
    t1 = t1 + 3;                                                // 0x006af0c4: addiu $t1, $t1, 3
    t2 = v1 | a1;                                               // 0x006af0c8: or $t2, $v1, $a1
    v0 = (unsigned)t2 >> 0x12;                                  // 0x006af0cc: srl $v0, $t2, 0x12
    a1 = t2 >> 0xc;                                             // 0x006af0d0: sra $a1, $t2, 0xc
    a0 = a0 + v0;                                               // 0x006af0d4: addu $a0, $a0, $v0
    a1 = a1 & 0x3f;                                             // 0x006af0d8: andi $a1, $a1, 0x3f
    v1 = *(uint8_t*)(a0);                                       // 0x006af0dc: lbu $v1, 0($a0)
    a2 = t2 >> 6;                                               // 0x006af0e0: sra $a2, $t2, 6
    a2 = a2 & 0x3f;                                             // 0x006af0e4: andi $a2, $a2, 0x3f
    a0 = t2 & 0x3f;                                             // 0x006af0e8: andi $a0, $t2, 0x3f
    *(uint8_t*)(t0) = v1;                                       // 0x006af0ec: sb $v1, 0($t0)
    v0 = *(int32_t*)((t4) + 0x3d10);                            // 0x006af0f0: lw $v0, 0x3d10($t4)
    v0 = v0 + a1;                                               // 0x006af0f4: addu $v0, $v0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006af0f8: lbu $v1, 0($v0)
    *(uint8_t*)((t0) + 1) = v1;                                 // 0x006af0fc: sb $v1, 1($t0)
    v0 = *(int32_t*)((t4) + 0x3d10);                            // 0x006af100: lw $v0, 0x3d10($t4)
    v0 = v0 + a2;                                               // 0x006af104: addu $v0, $v0, $a2
    v1 = *(uint8_t*)(v0);                                       // 0x006af108: lbu $v1, 0($v0)
    *(uint8_t*)((t0) + 2) = v1;                                 // 0x006af10c: sb $v1, 2($t0)
    v0 = *(int32_t*)((t4) + 0x3d10);                            // 0x006af110: lw $v0, 0x3d10($t4)
    v0 = v0 + a0;                                               // 0x006af114: addu $v0, $v0, $a0
    v1 = *(uint8_t*)(v0);                                       // 0x006af118: lbu $v1, 0($v0)
    *(uint8_t*)((t0) + 3) = v1;                                 // 0x006af11c: sb $v1, 3($t0)
    if (a3 == 0) goto label_0x6af0a0;                           // 0x006af120: beqz $a3, 0x6af0a0
    t0 = t0 + 4;                                                // 0x006af124: addiu $t0, $t0, 4
label_0x6af128:
    if (t3 <= 0) goto label_0x6af138;                           // 0x006af128: blez $t3, 0x6af138
    a3 = (t3 < 2) ? 1 : 0;                                      // 0x006af12c: slti $a3, $t3, 2
    v0 = *(uint8_t*)(t1);                                       // 0x006af130: lbu $v0, 0($t1)
    t2 = v0 << 0x10;                                            // 0x006af134: sll $t2, $v0, 0x10
label_0x6af138:
    if (a3 != 0) goto label_0x6af14c;                           // 0x006af138: bnez $a3, 0x6af14c
    /* nop */                                                   // 0x006af13c: nop 
    v0 = *(uint8_t*)((t1) + 1);                                 // 0x006af140: lbu $v0, 1($t1)
    v0 = v0 << 8;                                               // 0x006af144: sll $v0, $v0, 8
    t2 = t2 | v0;                                               // 0x006af148: or $t2, $t2, $v0
label_0x6af14c:
    if (t3 <= 0) goto label_0x6af1b8;                           // 0x006af14c: blez $t3, 0x6af1b8
    a2 = 0x70 << 16;                                            // 0x006af150: lui $a2, 0x70
    v0 = t2 >> 0x12;                                            // 0x006af154: sra $v0, $t2, 0x12
    a0 = g_00703d10;  // Global at 0x00703d10                   // 0x006af158: lw $a0, 0x3d10($a2)
    v0 = v0 & 0x3f;                                             // 0x006af15c: andi $v0, $v0, 0x3f
    a1 = t2 >> 0xc;                                             // 0x006af160: sra $a1, $t2, 0xc
    a0 = a0 + v0;                                               // 0x006af164: addu $a0, $a0, $v0
    a1 = a1 & 0x3f;                                             // 0x006af168: andi $a1, $a1, 0x3f
    v1 = *(uint8_t*)(a0);                                       // 0x006af16c: lbu $v1, 0($a0)
    *(uint8_t*)(t0) = v1;                                       // 0x006af170: sb $v1, 0($t0)
    v0 = g_00703d10;  // Global at 0x00703d10                   // 0x006af174: lw $v0, 0x3d10($a2)
    v0 = v0 + a1;                                               // 0x006af178: addu $v0, $v0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006af17c: lbu $v1, 0($v0)
    if (a3 != 0) goto label_0x6af1a4;                           // 0x006af180: bnez $a3, 0x6af1a4
    *(uint8_t*)((t0) + 1) = v1;                                 // 0x006af184: sb $v1, 1($t0)
    v0 = g_00703d10;  // Global at 0x00703d10                   // 0x006af188: lw $v0, 0x3d10($a2)
    v1 = t2 >> 6;                                               // 0x006af18c: sra $v1, $t2, 6
    v1 = v1 & 0x3f;                                             // 0x006af190: andi $v1, $v1, 0x3f
    v0 = v0 + v1;                                               // 0x006af194: addu $v0, $v0, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006af198: lbu $a0, 0($v0)
    goto label_0x6af1ac;                                        // 0x006af19c: b 0x6af1ac
    *(uint8_t*)((t0) + 2) = a0;                                 // 0x006af1a0: sb $a0, 2($t0)
label_0x6af1a4:
    v0 = 0x3d;                                                  // 0x006af1a4: addiu $v0, $zero, 0x3d
    *(uint8_t*)((t0) + 2) = v0;                                 // 0x006af1a8: sb $v0, 2($t0)
label_0x6af1ac:
    v0 = 0x3d;                                                  // 0x006af1ac: addiu $v0, $zero, 0x3d
    *(uint8_t*)((t0) + 3) = v0;                                 // 0x006af1b0: sb $v0, 3($t0)
    t0 = t0 + 4;                                                // 0x006af1b4: addiu $t0, $t0, 4
label_0x6af1b8:
    return;                                                     // 0x006af1b8: jr $ra
    v0 = t0 - t5;                                               // 0x006af1bc: subu $v0, $t0, $t5
}