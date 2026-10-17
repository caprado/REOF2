void func_005c7f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c7f30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c7f34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c7f38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7f3c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c7f40: move $s1, $a0
    s0 = a1;                                                    // 0x005c7f44: move $s0, $a1
    func_005c57a0();  // 5c57a0                                 // 0x005c7f48: jal 0x5c57a0
    a1 = 6;                                                     // 0x005c7f4c: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x5c7f60;                           // 0x005c7f50: beqz $v0, 0x5c7f60
    at = 0x39 << 16;                                            // 0x005c7f54: lui $at, 0x39
    goto label_0x5c8208;                                        // 0x005c7f58: b 0x5c8208
    v0 = 1;                                                     // 0x005c7f5c: addiu $v0, $zero, 1
label_0x5c7f60:
    a0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c7f60: lbu $a0, -0x51cb($at)
    at = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x005c7f64: sltiu $at, $a0, 6
    if (at == 0) goto label_0x5c8208;                           // 0x005c7f68: beqz $at, 0x5c8208
    v0 = 0;                                                     // 0x005c7f6c: move $v0, $zero
    v1 = 0x75 << 16;                                            // 0x005c7f70: lui $v1, 0x75
    v0 = a0 << 2;                                               // 0x005c7f74: sll $v0, $a0, 2
    v1 = 0x00751fd0;  // v1 + 0x1fd0                            // 0x005c7f78: addiu $v1, $v1, 0x1fd0
    v0 = v0 + v1;                                               // 0x005c7f7c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005c7f80: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005c7f84: jr $v0
    /* nop */                                                   // 0x005c7f88: nop 
    v0 = 2;                                                     // 0x005c7f8c: addiu $v0, $zero, 2
    at = 0x39 << 16;                                            // 0x005c7f90: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c7f94: sb $v0, -0x51cb($at)
    v0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x005c7f98: lbu $v0, 0xc8c($s1)
    if (v0 == 0) goto label_0x5c8204;                           // 0x005c7f9c: beqz $v0, 0x5c8204
    v1 = v0 & 0xff;                                             // 0x005c7fa0: andi $v1, $v0, 0xff
    v0 = *(uint8_t*)(s0);                                       // 0x005c7fa4: lbu $v0, 0($s0)
    if (v1 != v0) goto label_0x5c8204;                          // 0x005c7fa8: bne $v1, $v0, 0x5c8204
    /* nop */                                                   // 0x005c7fac: nop 
    v0 = *(uint16_t*)((s1) + 0xd96);                            // 0x005c7fb0: lhu $v0, 0xd96($s1)
    v0 = v0 | 0x40;                                             // 0x005c7fb4: ori $v0, $v0, 0x40
    *(uint16_t*)((s1) + 0xd96) = v0;                            // 0x005c7fb8: sh $v0, 0xd96($s1)
    v0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x005c7fbc: lbu $v0, 0xc8c($s1)
    *(uint8_t*)((s1) + 0xc8f) = v0;                             // 0x005c7fc0: sb $v0, 0xc8f($s1)
    func_00586060();  // 586060                                 // 0x005c7fc4: jal 0x586060
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x005c7fc8: lbu $a0, 0xc8c($s1)
    *(uint8_t*)((s1) + 0xc8c) = 0;                              // 0x005c7fcc: sb $zero, 0xc8c($s1)
    goto label_0x5c8204;                                        // 0x005c7fd0: b 0x5c8204
    *(uint16_t*)((s1) + 0xcb8) = 0;                             // 0x005c7fd4: sh $zero, 0xcb8($s1)
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x005c7fd8: lbu $v1, 0x54b($s1)
    v0 = 0x17;                                                  // 0x005c7fdc: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x5c8204;                          // 0x005c7fe0: beq $v1, $v0, 0x5c8204
    v0 = a0 + 1;                                                // 0x005c7fe4: addiu $v0, $a0, 1
    at = 0x39 << 16;                                            // 0x005c7fe8: lui $at, 0x39
    goto label_0x5c8204;                                        // 0x005c7fec: b 0x5c8204
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c7ff0: sb $v0, -0x51cb($at)
    v0 = a0 + 1;                                                // 0x005c7ff4: addiu $v0, $a0, 1
    at = 0x39 << 16;                                            // 0x005c7ff8: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c7ffc: sb $v0, -0x51cb($at)
    v1 = 1;                                                     // 0x005c8000: addiu $v1, $zero, 1
    a1 = *(uint8_t*)(s0);                                       // 0x005c8004: lbu $a1, 0($s0)
    v0 = 0x24;                                                  // 0x005c8008: addiu $v0, $zero, 0x24
    a0 = s1;                                                    // 0x005c800c: move $a0, $s1
    *(uint8_t*)((s1) + 0xc8f) = a1;                             // 0x005c8010: sb $a1, 0xc8f($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005c8014: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005c8018: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005c801c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005c8020: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005c8024: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x005c8028: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x005c802c: jal 0x65d140
    a1 = 1;                                                     // 0x005c8030: addiu $a1, $zero, 1
    a2 = *(uint8_t*)(s0);                                       // 0x005c8034: lbu $a2, 0($s0)
    a0 = s1;                                                    // 0x005c8038: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x005c803c: jal 0x65f360
    a1 = 2;                                                     // 0x005c8040: addiu $a1, $zero, 2
    func_001afb10();  // 1afb10                                 // 0x005c8044: jal 0x1afb10
    /* nop */                                                   // 0x005c8048: nop 
    v1 = 1;                                                     // 0x005c804c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c8204;                          // 0x005c8050: bne $v0, $v1, 0x5c8204
    /* nop */                                                   // 0x005c8054: nop 
    a0 = *(uint8_t*)(s0);                                       // 0x005c8058: lbu $a0, 0($s0)
    func_00585be0();  // 585be0                                 // 0x005c805c: jal 0x585be0
    a1 = 0xff;                                                  // 0x005c8060: addiu $a1, $zero, 0xff
    goto label_0x5c8204;                                        // 0x005c8064: b 0x5c8204
    /* nop */                                                   // 0x005c8068: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005c806c: lbu $v1, 9($s1)
    v0 = 0x24;                                                  // 0x005c8070: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x5c8084;                          // 0x005c8074: beq $v1, $v0, 0x5c8084
    v0 = 1;                                                     // 0x005c8078: addiu $v0, $zero, 1
    goto label_0x5c820c;                                        // 0x005c807c: b 0x5c820c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c8080: ld $ra, 0x20($sp)
label_0x5c8084:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x005c8084: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x005c8088: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x5c80c0;                           // 0x005c808c: beqz $v0, 0x5c80c0
    /* nop */                                                   // 0x005c8090: nop 
    a2 = *(uint8_t*)((s1) + 0xc8f);                             // 0x005c8094: lbu $a2, 0xc8f($s1)
    a0 = s1;                                                    // 0x005c8098: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x005c809c: jal 0x65f360
    a1 = 1;                                                     // 0x005c80a0: addiu $a1, $zero, 1
    at = 0x39 << 16;                                            // 0x005c80a4: lui $at, 0x39
    v0 = 0x4b0;                                                 // 0x005c80a8: addiu $v0, $zero, 0x4b0
    v1 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c80ac: lbu $v1, -0x51cb($at)
    v1 = v1 + 1;                                                // 0x005c80b0: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x005c80b4: lui $at, 0x39
    g_0038ae35 = v1;  // Global at 0x0038ae35                   // 0x005c80b8: sb $v1, -0x51cb($at)
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x005c80bc: sh $v0, 0x12($s1)
label_0x5c80c0:
    func_001afb50();  // 1afb50                                 // 0x005c80c0: jal 0x1afb50
    /* nop */                                                   // 0x005c80c4: nop 
    if (v0 != 0) goto label_0x5c80dc;                           // 0x005c80c8: bnez $v0, 0x5c80dc
    a0 = s1;                                                    // 0x005c80cc: move $a0, $s1
    v0 = 5;                                                     // 0x005c80d0: addiu $v0, $zero, 5
    at = 0x39 << 16;                                            // 0x005c80d4: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c80d8: sb $v0, -0x51cb($at)
label_0x5c80dc:
    func_00621430();  // 621430                                 // 0x005c80dc: jal 0x621430
    /* nop */                                                   // 0x005c80e0: nop 
    goto label_0x5c8204;                                        // 0x005c80e4: b 0x5c8204
    /* nop */                                                   // 0x005c80e8: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005c80ec: lbu $v1, 9($s1)
    v0 = 0x24;                                                  // 0x005c80f0: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x5c8104;                          // 0x005c80f4: beq $v1, $v0, 0x5c8104
    v0 = 1;                                                     // 0x005c80f8: addiu $v0, $zero, 1
    goto label_0x5c8208;                                        // 0x005c80fc: b 0x5c8208
    /* nop */                                                   // 0x005c8100: nop 
label_0x5c8104:
    func_001afb50();  // 1afb50                                 // 0x005c8104: jal 0x1afb50
    /* nop */                                                   // 0x005c8108: nop 
    v1 = 1;                                                     // 0x005c810c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c8204;                          // 0x005c8110: bne $v0, $v1, 0x5c8204
    /* nop */                                                   // 0x005c8114: nop 
    v0 = *(uint8_t*)((s1) + 0xb4c);                             // 0x005c8118: lbu $v0, 0xb4c($s1)
    if (v0 == 0) goto label_0x5c8138;                           // 0x005c811c: beqz $v0, 0x5c8138
    /* nop */                                                   // 0x005c8120: nop 
    v1 = *(uint8_t*)((s1) + 0xb4d);                             // 0x005c8124: lbu $v1, 0xb4d($s1)
    v0 = *(uint8_t*)((s1) + 0xdab);                             // 0x005c8128: lbu $v0, 0xdab($s1)
    if (v1 == v0) goto label_0x5c8138;                          // 0x005c812c: beq $v1, $v0, 0x5c8138
    /* nop */                                                   // 0x005c8130: nop 
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x005c8134: sb $zero, 0xb4c($s1)
label_0x5c8138:
    v1 = *(uint8_t*)((s1) + 0xb4c);                             // 0x005c8138: lbu $v1, 0xb4c($s1)
    v0 = 2;                                                     // 0x005c813c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c8184;                          // 0x005c8140: beq $v1, $v0, 0x5c8184
    v0 = 3;                                                     // 0x005c8144: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x005c8148: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c815c;                          // 0x005c814c: beq $v1, $v0, 0x5c815c
    /* nop */                                                   // 0x005c8150: nop 
    goto label_0x5c8190;                                        // 0x005c8154: b 0x5c8190
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x005c8158: lh $v0, 0x12($s1)
label_0x5c815c:
    a2 = *(uint8_t*)((s1) + 0xc8f);                             // 0x005c815c: lbu $a2, 0xc8f($s1)
    a0 = s1;                                                    // 0x005c8160: move $a0, $s1
    func_005c9670();  // 5c9670                                 // 0x005c8164: jal 0x5c9670
    a1 = 0;                                                     // 0x005c8168: move $a1, $zero
    at = 0x39 << 16;                                            // 0x005c816c: lui $at, 0x39
    v0 = g_0038ae35;  // Global at 0x0038ae35                   // 0x005c8170: lbu $v0, -0x51cb($at)
    v0 = v0 + 1;                                                // 0x005c8174: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x005c8178: lui $at, 0x39
    goto label_0x5c81b4;                                        // 0x005c817c: b 0x5c81b4
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c8180: sb $v0, -0x51cb($at)
label_0x5c8184:
    at = 0x39 << 16;                                            // 0x005c8184: lui $at, 0x39
    goto label_0x5c81b4;                                        // 0x005c8188: b 0x5c81b4
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c818c: sb $v0, -0x51cb($at)
label_0x5c8190:
    if (v0 == 0) goto label_0x5c81a0;                           // 0x005c8190: beqz $v0, 0x5c81a0
    /* nop */                                                   // 0x005c8194: nop 
    v0 = v0 + -1;                                               // 0x005c8198: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x005c819c: sh $v0, 0x12($s1)
label_0x5c81a0:
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x005c81a0: lh $v0, 0x12($s1)
    if (v0 != 0) goto label_0x5c81b4;                           // 0x005c81a4: bnez $v0, 0x5c81b4
    v0 = 3;                                                     // 0x005c81a8: addiu $v0, $zero, 3
    at = 0x39 << 16;                                            // 0x005c81ac: lui $at, 0x39
    g_0038ae35 = v0;  // Global at 0x0038ae35                   // 0x005c81b0: sb $v0, -0x51cb($at)
label_0x5c81b4:
    goto label_0x5c8204;                                        // 0x005c81b4: b 0x5c8204
    *(uint8_t*)((s1) + 0xb4c) = 0;                              // 0x005c81b8: sb $zero, 0xb4c($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005c81bc: lbu $v1, 9($s1)
    v0 = 0x24;                                                  // 0x005c81c0: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x5c81d4;                          // 0x005c81c4: beq $v1, $v0, 0x5c81d4
    v1 = 1;                                                     // 0x005c81c8: addiu $v1, $zero, 1
    goto label_0x5c8208;                                        // 0x005c81cc: b 0x5c8208
    v0 = 1;                                                     // 0x005c81d0: addiu $v0, $zero, 1
label_0x5c81d4:
    v0 = 0x25;                                                  // 0x005c81d4: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005c81d8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x005c81dc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005c81e0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005c81e4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005c81e8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005c81ec: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x005c81f0: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x005c81f4: jal 0x65d140
    a1 = 1;                                                     // 0x005c81f8: addiu $a1, $zero, 1
    goto label_0x5c8208;                                        // 0x005c81fc: b 0x5c8208
    v0 = 1;                                                     // 0x005c8200: addiu $v0, $zero, 1
label_0x5c8204:
    v0 = 0;                                                     // 0x005c8204: move $v0, $zero
label_0x5c8208:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c8208: ld $ra, 0x20($sp)
label_0x5c820c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c820c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8210: lq $s0, 0($sp)
    return;                                                     // 0x005c8214: jr $ra
    sp = sp + 0x30;                                             // 0x005c8218: addiu $sp, $sp, 0x30
}