void func_00555080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) goto label_0x555090;                           // 0x00555080: bnez $a1, 0x555090
    sp = sp + -0x10;                                            // 0x00555084: addiu $sp, $sp, -0x10
    goto label_0x5550a8;                                        // 0x00555088: b 0x5550a8
    a1 = sp + 0xf;                                              // 0x0055508c: addiu $a1, $sp, 0xf
label_0x555090:
    v0 = *(uint8_t*)(a1);                                       // 0x00555090: lbu $v0, 0($a1)
    v1 = a0 & 0xff;                                             // 0x00555094: andi $v1, $a0, 0xff
    if (v1 != v0) goto label_0x5550a8;                          // 0x00555098: bne $v1, $v0, 0x5550a8
    v0 = 0;                                                     // 0x0055509c: move $v0, $zero
    goto label_0x555238;                                        // 0x005550a0: b 0x555238
    sp = sp + 0x10;                                             // 0x005550a4: addiu $sp, $sp, 0x10
label_0x5550a8:
    if (a2 != 0) goto label_0x5550b4;                           // 0x005550a8: bnez $a2, 0x5550b4
    v1 = a0 & 0xff;                                             // 0x005550ac: andi $v1, $a0, 0xff
    a2 = sp + 0xf;                                              // 0x005550b0: addiu $a2, $sp, 0xf
label_0x5550b4:
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005550b4: sltiu $at, $v1, 6
    if (at == 0) goto label_0x555170;                           // 0x005550b8: beqz $at, 0x555170
    a3 = 0x5f << 16;                                            // 0x005550bc: lui $a3, 0x5f
    v0 = v1 << 2;                                               // 0x005550c0: sll $v0, $v1, 2
    a3 = 0x005f16e0;  // a3 + 0x16e0                            // 0x005550c4: addiu $a3, $a3, 0x16e0
    v0 = v0 + a3;                                               // 0x005550c8: addu $v0, $v0, $a3
    v0 = *(int32_t*)(v0);                                       // 0x005550cc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005550d0: jr $v0
    /* nop */                                                   // 0x005550d4: nop 
label_0x5550d8:
    v0 = v1 | 8;                                                // 0x005550d8: ori $v0, $v1, 8
    t3 = v1;                                                    // 0x005550dc: move $t3, $v1
    a3 = v1;                                                    // 0x005550e0: move $a3, $v1
    goto label_0x555180;                                        // 0x005550e4: b 0x555180
    t2 = v0 & 0xff;                                             // 0x005550e8: andi $t2, $v0, 0xff
label_0x5550ec:
    v0 = v1 | 8;                                                // 0x005550ec: ori $v0, $v1, 8
    a3 = v1 + 5;                                                // 0x005550f0: addiu $a3, $v1, 5
    t2 = v0 & 0xff;                                             // 0x005550f4: andi $t2, $v0, 0xff
    t3 = a3 & 0xff;                                             // 0x005550f8: andi $t3, $a3, 0xff
    v0 = v1 + 0xd;                                              // 0x005550fc: addiu $v0, $v1, 0xd
    a3 = t3;                                                    // 0x00555100: move $a3, $t3
    goto label_0x555180;                                        // 0x00555104: b 0x555180
    v1 = v0 & 0xff;                                             // 0x00555108: andi $v1, $v0, 0xff
label_0x55510c:
    a0 = 0xa;                                                   // 0x0055510c: daddiu $a0, $zero, 0xa
    t3 = 0xf;                                                   // 0x00555110: daddiu $t3, $zero, 0xf
    a3 = 0x10;                                                  // 0x00555114: daddiu $a3, $zero, 0x10
    t2 = 2;                                                     // 0x00555118: daddiu $t2, $zero, 2
    goto label_0x555180;                                        // 0x0055511c: b 0x555180
    v1 = 7;                                                     // 0x00555120: daddiu $v1, $zero, 7
label_0x555124:
    v0 = v1 + 8;                                                // 0x00555124: addiu $v0, $v1, 8
    t2 = v1;                                                    // 0x00555128: move $t2, $v1
    t3 = v0 & 0xff;                                             // 0x0055512c: andi $t3, $v0, 0xff
    goto label_0x555180;                                        // 0x00555130: b 0x555180
    a3 = t3;                                                    // 0x00555134: move $a3, $t3
label_0x555138:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555138: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x0055513c: lw $v0, 0x10($v0)
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x00555140: lw $v0, 0x20($v0)
    if (v0 != 0) goto label_0x555174;                           // 0x00555144: bnez $v0, 0x555174
    v1 = a0 & 0xff;                                             // 0x00555148: andi $v1, $a0, 0xff
    goto label_0x555234;                                        // 0x0055514c: b 0x555234
    v0 = 1;                                                     // 0x00555150: addiu $v0, $zero, 1
label_0x555154:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555154: lw $v0, -0x5ddc($gp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x00555158: lw $v0, 0x10($v0)
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x0055515c: lw $v0, 0x28($v0)
    if (v0 != 0) goto label_0x555170;                           // 0x00555160: bnez $v0, 0x555170
    v0 = 1;                                                     // 0x00555164: addiu $v0, $zero, 1
    goto label_0x555234;                                        // 0x00555168: b 0x555234
    /* nop */                                                   // 0x0055516c: nop 
label_0x555170:
    v1 = a0 & 0xff;                                             // 0x00555170: andi $v1, $a0, 0xff
label_0x555174:
    t2 = v1;                                                    // 0x00555174: move $t2, $v1
    a3 = v1;                                                    // 0x00555178: move $a3, $v1
    t3 = v1;                                                    // 0x0055517c: move $t3, $v1
label_0x555180:
    t1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555180: lw $t1, -0x5ddc($gp)
    t0 = a0 & 0xff;                                             // 0x00555184: andi $t0, $a0, 0xff
    v0 = 1;                                                     // 0x00555188: addiu $v0, $zero, 1
    t0 = v0 << t0;                                              // 0x0055518c: sllv $t0, $v0, $t0
    t1 = *(int32_t*)((t1) + 0x24);                              // 0x00555190: lw $t1, 0x24($t1)
    t0 = t1 & t0;                                               // 0x00555194: and $t0, $t1, $t0
    if (t0 == 0) goto label_0x555228;                           // 0x00555198: beqz $t0, 0x555228
    t0 = t2 & 0xff;                                             // 0x0055519c: andi $t0, $t2, 0xff
    t0 = v0 << t0;                                              // 0x005551a0: sllv $t0, $v0, $t0
    t0 = t1 & t0;                                               // 0x005551a4: and $t0, $t1, $t0
    if (t0 == 0) goto label_0x555218;                           // 0x005551a8: beqz $t0, 0x555218
    /* nop */                                                   // 0x005551ac: nop 
    t0 = t3 & 0xff;                                             // 0x005551b0: andi $t0, $t3, 0xff
    t0 = v0 << t0;                                              // 0x005551b4: sllv $t0, $v0, $t0
    t0 = t1 & t0;                                               // 0x005551b8: and $t0, $t1, $t0
    if (t0 == 0) goto label_0x555208;                           // 0x005551bc: beqz $t0, 0x555208
    t0 = v1 & 0xff;                                             // 0x005551c0: andi $t0, $v1, 0xff
    t0 = v0 << t0;                                              // 0x005551c4: sllv $t0, $v0, $t0
    t0 = t1 & t0;                                               // 0x005551c8: and $t0, $t1, $t0
    if (t0 == 0) goto label_0x5551f8;                           // 0x005551cc: beqz $t0, 0x5551f8
    /* nop */                                                   // 0x005551d0: nop 
    v1 = a3 & 0xff;                                             // 0x005551d4: andi $v1, $a3, 0xff
    v1 = v0 << v1;                                              // 0x005551d8: sllv $v1, $v0, $v1
    v1 = t1 & v1;                                               // 0x005551dc: and $v1, $t1, $v1
    if (v1 != 0) goto label_0x555234;                           // 0x005551e0: bnez $v1, 0x555234
    /* nop */                                                   // 0x005551e4: nop 
    *(uint8_t*)(a1) = a0;                                       // 0x005551e8: sb $a0, 0($a1)
    v0 = 0;                                                     // 0x005551ec: move $v0, $zero
    goto label_0x555234;                                        // 0x005551f0: b 0x555234
    *(uint8_t*)(a2) = a3;                                       // 0x005551f4: sb $a3, 0($a2)
label_0x5551f8:
    *(uint8_t*)(a1) = a0;                                       // 0x005551f8: sb $a0, 0($a1)
    v0 = 0;                                                     // 0x005551fc: move $v0, $zero
    goto label_0x555234;                                        // 0x00555200: b 0x555234
    *(uint8_t*)(a2) = v1;                                       // 0x00555204: sb $v1, 0($a2)
label_0x555208:
    *(uint8_t*)(a1) = a0;                                       // 0x00555208: sb $a0, 0($a1)
    v0 = 0;                                                     // 0x0055520c: move $v0, $zero
    goto label_0x555234;                                        // 0x00555210: b 0x555234
    *(uint8_t*)(a2) = t3;                                       // 0x00555214: sb $t3, 0($a2)
label_0x555218:
    *(uint8_t*)(a1) = a0;                                       // 0x00555218: sb $a0, 0($a1)
    v0 = 0;                                                     // 0x0055521c: move $v0, $zero
    goto label_0x555234;                                        // 0x00555220: b 0x555234
    *(uint8_t*)(a2) = t2;                                       // 0x00555224: sb $t2, 0($a2)
label_0x555228:
    *(uint8_t*)(a1) = a0;                                       // 0x00555228: sb $a0, 0($a1)
    v0 = 0;                                                     // 0x0055522c: move $v0, $zero
    *(uint8_t*)(a2) = a0;                                       // 0x00555230: sb $a0, 0($a2)
label_0x555234:
    sp = sp + 0x10;                                             // 0x00555234: addiu $sp, $sp, 0x10
label_0x555238:
    return;                                                     // 0x00555238: jr $ra
}