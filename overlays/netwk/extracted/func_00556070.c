void func_00556070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00556070: addiu $sp, $sp, -0x30
    at = 0x64 << 16;                                            // 0x00556074: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556078: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055607c: sq $s0, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x00556080: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x55619c;                           // 0x00556084: beqz $v1, 0x55619c
    at = 0x64 << 16;                                            // 0x00556088: lui $at, 0x64
    v0 = g_00638ca0;  // Global at 0x00638ca0                   // 0x0055608c: lw $v0, -0x7360($at)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00556090: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x5560a4;                           // 0x00556094: bnez $v0, 0x5560a4
    a1 = 0x600;                                                 // 0x00556098: daddiu $a1, $zero, 0x600
    goto label_0x5560d4;                                        // 0x0055609c: b 0x5560d4
    /* nop */                                                   // 0x005560a0: nop 
label_0x5560a4:
    at = 0x67 << 16;                                            // 0x005560a4: lui $at, 0x67
    a0 = g_00672254;  // Global at 0x00672254                   // 0x005560a8: lbu $a0, 0x2254($at)
    at = 0x67 << 16;                                            // 0x005560ac: lui $at, 0x67
    a0 = a0 << 8;                                               // 0x005560b0: sll $a0, $a0, 8
    v1 = g_00672255;  // Global at 0x00672255                   // 0x005560b4: lbu $v1, 0x2255($at)
    a0 = a0 & 0xffff;                                           // 0x005560b8: andi $a0, $a0, 0xffff
    at = 0x64 << 16;                                            // 0x005560bc: lui $at, 0x64
    v1 = a0 + v1;                                               // 0x005560c0: addu $v1, $a0, $v1
    v0 = g_00638cb0;  // Global at 0x00638cb0                   // 0x005560c4: lhu $v0, -0x7350($at)
    a1 = v1 & 0xffff;                                           // 0x005560c8: andi $a1, $v1, 0xffff
    v0 = a1 - v0;                                               // 0x005560cc: subu $v0, $a1, $v0
    a1 = v0 & 0xffff;                                           // 0x005560d0: andi $a1, $v0, 0xffff
label_0x5560d4:
    at = 0x64 << 16;                                            // 0x005560d4: lui $at, 0x64
    v0 = a1 & 0xffff;                                           // 0x005560d8: andi $v0, $a1, 0xffff
    a0 = g_00638cb0;  // Global at 0x00638cb0                   // 0x005560dc: lw $a0, -0x7350($at)
    at = 0x64 << 16;                                            // 0x005560e0: lui $at, 0x64
    v1 = g_00638cb4;  // Global at 0x00638cb4                   // 0x005560e4: lw $v1, -0x734c($at)
    v1 = v1 - a0;                                               // 0x005560e8: subu $v1, $v1, $a0
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005560ec: sltu $at, $v0, $v1
    if (at != 0) goto label_0x556100;                           // 0x005560f0: bnez $at, 0x556100
    at = 0x64 << 16;                                            // 0x005560f4: lui $at, 0x64
    v0 = v1 + -1;                                               // 0x005560f8: addiu $v0, $v1, -1
    a1 = v0 & 0xffff;                                           // 0x005560fc: andi $a1, $v0, 0xffff
label_0x556100:
    s0 = a1 & 0xffff;                                           // 0x00556100: andi $s0, $a1, 0xffff
    v0 = g_00638cb8;  // Global at 0x00638cb8                   // 0x00556104: lw $v0, -0x7348($at)
    a1 = 0x67 << 16;                                            // 0x00556108: lui $a1, 0x67
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055610c: addiu $a1, $a1, 0x1c50
    a2 = s0;                                                    // 0x00556110: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x00556114: jal 0x107ab8
    a0 = v0 + a0;                                               // 0x00556118: addu $a0, $v0, $a0
    at = 0x64 << 16;                                            // 0x0055611c: lui $at, 0x64
    v1 = 1;                                                     // 0x00556120: addiu $v1, $zero, 1
    a1 = g_00638cb0;  // Global at 0x00638cb0                   // 0x00556124: lw $a1, -0x7350($at)
    at = 0x64 << 16;                                            // 0x00556128: lui $at, 0x64
    a1 = a1 + s0;                                               // 0x0055612c: addu $a1, $a1, $s0
    a0 = g_00638ca0;  // Global at 0x00638ca0                   // 0x00556130: lw $a0, -0x7360($at)
    at = 0x64 << 16;                                            // 0x00556134: lui $at, 0x64
    if (a0 != v1) goto label_0x55619c;                          // 0x00556138: bne $a0, $v1, 0x55619c
    g_00638cb0 = a1;  // Global at 0x00638cb0                   // 0x0055613c: sw $a1, -0x7350($at)
    s0 = 0x64 << 16;                                            // 0x00556140: lui $s0, 0x64
    a1 = 0x67 << 16;                                            // 0x00556144: lui $a1, 0x67
    s0 = 0x0063a66c;  // s0 + -0x5994                           // 0x00556148: addiu $s0, $s0, -0x5994
    a1 = 0x0066c414;  // a1 + -0x3bec                           // 0x0055614c: addiu $a1, $a1, -0x3bec
    func_005582e0();  // 5582e0                                 // 0x00556150: jal 0x5582e0
    a0 = s0;                                                    // 0x00556154: move $a0, $s0
    a0 = 0x0063a66e;  // s0 + 2                                 // 0x00556158: addiu $a0, $s0, 2
    func_005582f0();  // 5582f0                                 // 0x0055615c: jal 0x5582f0
    a1 = v0;                                                    // 0x00556160: move $a1, $v0
    a0 = 0x0063a670;  // s0 + 4                                 // 0x00556164: addiu $a0, $s0, 4
    func_00558340();  // 558340                                 // 0x00556168: jal 0x558340
    a1 = v0;                                                    // 0x0055616c: move $a1, $v0
    a0 = 0x0063a670;  // s0 + 4                                 // 0x00556170: addiu $a0, $s0, 4
    func_00558340();  // 558340                                 // 0x00556174: jal 0x558340
    a1 = v0;                                                    // 0x00556178: move $a1, $v0
    v0 = 4;                                                     // 0x0055617c: addiu $v0, $zero, 4
    *(uint8_t*)((sp) + 0x28) = 0;                               // 0x00556180: sb $zero, 0x28($sp)
    *(uint8_t*)((sp) + 0x29) = v0;                              // 0x00556184: sb $v0, 0x29($sp)
    at = 0x64 << 16;                                            // 0x00556188: lui $at, 0x64
    a0 = *(int64_t*)((sp) + 0x28);                              // 0x0055618c: ld $a0, 0x28($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x00556190: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x00556194: jalr $v0
    a1 = sp + 0x28;                                             // 0x00556198: addiu $a1, $sp, 0x28
label_0x55619c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055619c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005561a0: lq $s0, 0($sp)
    return;                                                     // 0x005561a4: jr $ra
    sp = sp + 0x30;                                             // 0x005561a8: addiu $sp, $sp, 0x30
}