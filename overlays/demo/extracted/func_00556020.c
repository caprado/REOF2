/** @category game/ui @status complete @author caprado */
void func_00556020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556020: addiu $sp, $sp, -0x20
    t4 = a1;                                                    // 0x00556024: move $t4, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055602c: sq $s0, 0($sp)
    func_00552160();  // 552160                                 // 0x00556030: jal 0x552160
    s0 = a0;                                                    // 0x00556034: move $s0, $a0
    v1 = 3;                                                     // 0x00556038: addiu $v1, $zero, 3
    if (t4 == v1) goto label_0x556170;                          // 0x0055603c: beq $t4, $v1, 0x556170
    at = 0x31 << 16;                                            // 0x00556040: lui $at, 0x31
    v1 = 2;                                                     // 0x00556044: addiu $v1, $zero, 2
    if (t4 == v1) goto label_0x556174;                          // 0x00556048: beq $t4, $v1, 0x556174
    v1 = 0x5b;                                                  // 0x0055604c: addiu $v1, $zero, 0x5b
    v1 = 1;                                                     // 0x00556050: addiu $v1, $zero, 1
    if (t4 == v1) goto label_0x5560e8;                          // 0x00556054: beq $t4, $v1, 0x5560e8
    at = 0x31 << 16;                                            // 0x00556058: lui $at, 0x31
    if (t4 == 0) goto label_0x55606c;                           // 0x0055605c: beqz $t4, 0x55606c
    at = 1 << 16;                                               // 0x00556060: lui $at, 1
    goto label_0x556220;                                        // 0x00556064: b 0x556220
    /* nop */                                                   // 0x00556068: nop 
label_0x55606c:
    at = s0 + at;                                               // 0x0055606c: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x530c) = 0;                           // 0x00556070: sw $zero, -0x530c($at)
    at = 0x31 << 16;                                            // 0x00556074: lui $at, 0x31
    v1 = g_00308076;  // Global at 0x00308076                   // 0x00556078: lbu $v1, -0x7f8a($at)
    if (v1 != 0) goto label_0x55609c;                           // 0x0055607c: bnez $v1, 0x55609c
    a0 = 8;                                                     // 0x00556080: addiu $a0, $zero, 8
    at = 1 << 16;                                               // 0x00556084: lui $at, 1
    v1 = -1;                                                    // 0x00556088: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0x790c) = a0;                           // 0x0055608c: sw $a0, 0x790c($s0)
    at = s0 + at;                                               // 0x00556090: addu $at, $s0, $at
    goto label_0x5560e0;                                        // 0x00556094: b 0x5560e0
    *(uint32_t*)((at) + -0x7480) = v1;                          // 0x00556098: sw $v1, -0x7480($at)
label_0x55609c:
    v0 = 8;                                                     // 0x0055609c: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x005560a0: move $a0, $s0
    func_00552060();  // 552060                                 // 0x005560a4: jal 0x552060
    *(uint32_t*)((s0) + 0x790c) = v0;                           // 0x005560a8: sw $v0, 0x790c($s0)
    if (v0 == 0) goto label_0x5560d4;                           // 0x005560ac: beqz $v0, 0x5560d4
    at = 1 << 16;                                               // 0x005560b0: lui $at, 1
    v1 = *(int32_t*)((s0) + 0x790c);                            // 0x005560b4: lw $v1, 0x790c($s0)
    at = 1 << 16;                                               // 0x005560b8: lui $at, 1
    at = s0 + at;                                               // 0x005560bc: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x7480) = v1;                          // 0x005560c0: sw $v1, -0x7480($at)
    v1 = *(int32_t*)((s0) + 0x790c);                            // 0x005560c4: lw $v1, 0x790c($s0)
    v1 = v1 + 1;                                                // 0x005560c8: addiu $v1, $v1, 1
    goto label_0x5560e0;                                        // 0x005560cc: b 0x5560e0
    *(uint32_t*)((s0) + 0x790c) = v1;                           // 0x005560d0: sw $v1, 0x790c($s0)
label_0x5560d4:
    v1 = -1;                                                    // 0x005560d4: addiu $v1, $zero, -1
    at = s0 + at;                                               // 0x005560d8: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x7480) = v1;                          // 0x005560dc: sw $v1, -0x7480($at)
label_0x5560e0:
    goto label_0x5562a8;                                        // 0x005560e0: b 0x5562a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005560e4: ld $ra, 0x10($sp)
label_0x5560e8:
    v1 = 0x5b;                                                  // 0x005560e8: addiu $v1, $zero, 0x5b
    a0 = g_0030808c;  // Global at 0x0030808c                   // 0x005560ec: lh $a0, -0x7f74($at)
    if (a0 != v1) goto label_0x556104;                          // 0x005560f0: bne $a0, $v1, 0x556104
    /* nop */                                                   // 0x005560f4: nop 
    at = 1 << 16;                                               // 0x005560f8: lui $at, 1
    at = s0 + at;                                               // 0x005560fc: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x530c) = 0;                           // 0x00556100: sw $zero, -0x530c($at)
label_0x556104:
    at = 0x31 << 16;                                            // 0x00556104: lui $at, 0x31
    a1 = g_00308080;  // Global at 0x00308080                   // 0x00556108: lh $a1, -0x7f80($at)
    if (a1 == 0) goto label_0x556138;                           // 0x0055610c: beqz $a1, 0x556138
    at = 1 << 16;                                               // 0x00556110: lui $at, 1
    func_005553f0();  // 5553f0                                 // 0x00556114: jal 0x5553f0
    a0 = s0;                                                    // 0x00556118: move $a0, $s0
    at = 0x31 << 16;                                            // 0x0055611c: lui $at, 0x31
    a0 = s0;                                                    // 0x00556120: move $a0, $s0
    a1 = g_00308078;  // Global at 0x00308078                   // 0x00556124: lbu $a1, -0x7f88($at)
    a2 = 0;                                                     // 0x00556128: move $a2, $zero
    func_00558fb0();  // 558fb0                                 // 0x0055612c: jal 0x558fb0
    a3 = v0;                                                    // 0x00556130: move $a3, $v0
    at = 1 << 16;                                               // 0x00556134: lui $at, 1
label_0x556138:
    at = s0 + at;                                               // 0x00556138: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x530c);                           // 0x0055613c: lw $v1, -0x530c($at)
    if (v1 == 0) goto label_0x556220;                           // 0x00556140: beqz $v1, 0x556220
    /* nop */                                                   // 0x00556144: nop 
    a0 = s0;                                                    // 0x00556148: move $a0, $s0
    func_005553f0();  // 5553f0                                 // 0x0055614c: jal 0x5553f0
    a1 = 0x5b;                                                  // 0x00556150: addiu $a1, $zero, 0x5b
    a0 = s0;                                                    // 0x00556154: move $a0, $s0
    a1 = 6;                                                     // 0x00556158: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x0055615c: move $a2, $zero
    func_00558fb0();  // 558fb0                                 // 0x00556160: jal 0x558fb0
    a3 = v0;                                                    // 0x00556164: move $a3, $v0
    goto label_0x556220;                                        // 0x00556168: b 0x556220
    /* nop */                                                   // 0x0055616c: nop 
label_0x556170:
    v1 = 0x5b;                                                  // 0x00556170: addiu $v1, $zero, 0x5b
label_0x556174:
    a0 = g_0030808e;  // Global at 0x0030808e                   // 0x00556174: lh $a0, -0x7f72($at)
    if (a0 != v1) goto label_0x55618c;                          // 0x00556178: bne $a0, $v1, 0x55618c
    /* nop */                                                   // 0x0055617c: nop 
    at = 1 << 16;                                               // 0x00556180: lui $at, 1
    at = s0 + at;                                               // 0x00556184: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x530c) = 0;                           // 0x00556188: sw $zero, -0x530c($at)
label_0x55618c:
    at = 0x31 << 16;                                            // 0x0055618c: lui $at, 0x31
    a1 = g_00308080;  // Global at 0x00308080                   // 0x00556190: lh $a1, -0x7f80($at)
    if (a1 == 0) goto label_0x5561bc;                           // 0x00556194: beqz $a1, 0x5561bc
    /* nop */                                                   // 0x00556198: nop 
    func_005553f0();  // 5553f0                                 // 0x0055619c: jal 0x5553f0
    a0 = s0;                                                    // 0x005561a0: move $a0, $s0
    at = 0x31 << 16;                                            // 0x005561a4: lui $at, 0x31
    a0 = s0;                                                    // 0x005561a8: move $a0, $s0
    a1 = g_00308078;  // Global at 0x00308078                   // 0x005561ac: lbu $a1, -0x7f88($at)
    a2 = 0;                                                     // 0x005561b0: move $a2, $zero
    func_00558fb0();  // 558fb0                                 // 0x005561b4: jal 0x558fb0
    a3 = v0;                                                    // 0x005561b8: move $a3, $v0
label_0x5561bc:
    at = 0x31 << 16;                                            // 0x005561bc: lui $at, 0x31
    a1 = g_0030808c;  // Global at 0x0030808c                   // 0x005561c0: lh $a1, -0x7f74($at)
    if (a1 == 0) goto label_0x5561f0;                           // 0x005561c4: beqz $a1, 0x5561f0
    at = 1 << 16;                                               // 0x005561c8: lui $at, 1
    func_005553f0();  // 5553f0                                 // 0x005561cc: jal 0x5553f0
    a0 = s0;                                                    // 0x005561d0: move $a0, $s0
    at = 0x31 << 16;                                            // 0x005561d4: lui $at, 0x31
    a0 = s0;                                                    // 0x005561d8: move $a0, $s0
    a1 = g_00308088;  // Global at 0x00308088                   // 0x005561dc: lbu $a1, -0x7f78($at)
    a2 = 0;                                                     // 0x005561e0: move $a2, $zero
    func_00558fb0();  // 558fb0                                 // 0x005561e4: jal 0x558fb0
    a3 = v0;                                                    // 0x005561e8: move $a3, $v0
    at = 1 << 16;                                               // 0x005561ec: lui $at, 1
label_0x5561f0:
    at = s0 + at;                                               // 0x005561f0: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x530c);                           // 0x005561f4: lw $v1, -0x530c($at)
    if (v1 == 0) goto label_0x556220;                           // 0x005561f8: beqz $v1, 0x556220
    /* nop */                                                   // 0x005561fc: nop 
    a0 = s0;                                                    // 0x00556200: move $a0, $s0
    func_005553f0();  // 5553f0                                 // 0x00556204: jal 0x5553f0
    a1 = 0x5b;                                                  // 0x00556208: addiu $a1, $zero, 0x5b
    a0 = s0;                                                    // 0x0055620c: move $a0, $s0
    a1 = 6;                                                     // 0x00556210: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x00556214: move $a2, $zero
    func_00558fb0();  // 558fb0                                 // 0x00556218: jal 0x558fb0
    a3 = v0;                                                    // 0x0055621c: move $a3, $v0
label_0x556220:
    at = 0x31 << 16;                                            // 0x00556220: lui $at, 0x31
    v1 = g_00308076;  // Global at 0x00308076                   // 0x00556224: lbu $v1, -0x7f8a($at)
    if (v1 == 0) goto label_0x556290;                           // 0x00556228: beqz $v1, 0x556290
    a0 = 8;                                                     // 0x0055622c: addiu $a0, $zero, 8
    v0 = 8;                                                     // 0x00556230: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x00556234: move $a0, $s0
    func_00552060();  // 552060                                 // 0x00556238: jal 0x552060
    *(uint32_t*)((s0) + 0x790c) = v0;                           // 0x0055623c: sw $v0, 0x790c($s0)
    if (v0 == 0) goto label_0x556268;                           // 0x00556240: beqz $v0, 0x556268
    at = 1 << 16;                                               // 0x00556244: lui $at, 1
    v1 = *(int32_t*)((s0) + 0x790c);                            // 0x00556248: lw $v1, 0x790c($s0)
    at = 1 << 16;                                               // 0x0055624c: lui $at, 1
    at = s0 + at;                                               // 0x00556250: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x7480) = v1;                          // 0x00556254: sw $v1, -0x7480($at)
    v1 = *(int32_t*)((s0) + 0x790c);                            // 0x00556258: lw $v1, 0x790c($s0)
    v1 = v1 + 1;                                                // 0x0055625c: addiu $v1, $v1, 1
    goto label_0x556274;                                        // 0x00556260: b 0x556274
    *(uint32_t*)((s0) + 0x790c) = v1;                           // 0x00556264: sw $v1, 0x790c($s0)
label_0x556268:
    v1 = -1;                                                    // 0x00556268: addiu $v1, $zero, -1
    at = s0 + at;                                               // 0x0055626c: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x7480) = v1;                          // 0x00556270: sw $v1, -0x7480($at)
label_0x556274:
    v1 = *(int32_t*)((s0) + 0x759c);                            // 0x00556274: lw $v1, 0x759c($s0)
    if (v1 == 0) goto label_0x5562a4;                           // 0x00556278: beqz $v1, 0x5562a4
    /* nop */                                                   // 0x0055627c: nop 
    v1 = *(int32_t*)((s0) + 0x790c);                            // 0x00556280: lw $v1, 0x790c($s0)
    v1 = v1 + 1;                                                // 0x00556284: addiu $v1, $v1, 1
    goto label_0x5562a4;                                        // 0x00556288: b 0x5562a4
    *(uint32_t*)((s0) + 0x790c) = v1;                           // 0x0055628c: sw $v1, 0x790c($s0)
label_0x556290:
    at = 1 << 16;                                               // 0x00556290: lui $at, 1
    v1 = -1;                                                    // 0x00556294: addiu $v1, $zero, -1
    *(uint32_t*)((s0) + 0x790c) = a0;                           // 0x00556298: sw $a0, 0x790c($s0)
    at = s0 + at;                                               // 0x0055629c: addu $at, $s0, $at
    *(uint32_t*)((at) + -0x7480) = v1;                          // 0x005562a0: sw $v1, -0x7480($at)
label_0x5562a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005562a4: ld $ra, 0x10($sp)
label_0x5562a8:
    s0 = *(vec128_t*)(sp);                                      // 0x005562a8: lq $s0, 0($sp)
    return;                                                     // 0x005562ac: jr $ra
    sp = sp + 0x20;                                             // 0x005562b0: addiu $sp, $sp, 0x20
}