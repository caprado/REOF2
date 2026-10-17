void func_006f9108() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006f9108: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006f910c: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f9110: sd $s2, 0x20($sp)
    s7 = a1;                                                    // 0x006f9114: move $s7, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006f9118: sd $ra, 0x80($sp)
    s2 = a0;                                                    // 0x006f911c: move $s2, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f9120: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f9124: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f9128: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f912c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f9130: sd $s1, 0x10($sp)
    if (s7 == 0) goto label_0x6f914c;                           // 0x006f9134: beqz $s7, 0x6f914c
    *(uint64_t*)(sp) = s0;                                      // 0x006f9138: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f913c: lw $v0, 0x54($s2)
    a0 = s2 + 0x74;                                             // 0x006f9140: addiu $a0, $s2, 0x74
    goto label_0x6f9158;                                        // 0x006f9144: b 0x6f9158
    s1 = v0 + 0xcc;                                             // 0x006f9148: addiu $s1, $v0, 0xcc
label_0x6f914c:
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f914c: lw $v0, 0x54($s2)
    a0 = s2 + 0x68;                                             // 0x006f9150: addiu $a0, $s2, 0x68
    s1 = v0 + 0xb4;                                             // 0x006f9154: addiu $s1, $v0, 0xb4
label_0x6f9158:
    s6 = *(int32_t*)((a0) + 8);                                 // 0x006f9158: lw $s6, 8($a0)
    if (s6 == 0) goto label_0x6f9170;                           // 0x006f915c: beqz $s6, 0x6f9170
    v1 = 0;                                                     // 0x006f9160: move $v1, $zero
    func_006d4528();  // 6d4528                                 // 0x006f9164: jal 0x6d4528
    a0 = s6;                                                    // 0x006f9168: move $a0, $s6
    v1 = v0;                                                    // 0x006f916c: move $v1, $v0
label_0x6f9170:
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f9170: lw $v0, 0xb0($s2)
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6f9190; }  // 0x006f9174: beqzl $v0, 0x6f9190
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9178: lw $a0, 0xc($s1)
    if (s6 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6f9190; }  // 0x006f917c: beqzl $s6, 0x6f9190
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9180: lw $a0, 0xc($s1)
    if (v1 != 0) { s4 = *(uint32_t*)((s1) + 4); goto label_0x6f91a8; }  // 0x006f9184: bnezl $v1, 0x6f91a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9188: lwu $s4, 4($s1)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006f918c: lw $a0, 0xc($s1)
label_0x6f9190:
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006f9190: lw $a1, 0x10($s1)
    func_00107ab8();  // 107ab8                                 // 0x006f9194: jal 0x107ab8
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006f9198: lw $a2, 4($s1)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006f919c: lw $v1, 0xc($s1)
    goto label_0x6f93a8;                                        // 0x006f91a0: b 0x6f93a8
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x006f91a4: sw $v1, 0x10($s1)
label_0x6f91a8:
    func_006d4530();  // 6d4530                                 // 0x006f91a8: jal 0x6d4530
    a0 = s6;                                                    // 0x006f91ac: move $a0, $s6
    s3 = v0;                                                    // 0x006f91b0: move $s3, $v0
    v0 = 1;                                                     // 0x006f91b4: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x6f9250;                          // 0x006f91b8: beq $s3, $v0, 0x6f9250
    /* nop */                                                   // 0x006f91bc: nop 
    if (s7 == 0) goto label_0x6f9250;                           // 0x006f91c0: beqz $s7, 0x6f9250
    /* nop */                                                   // 0x006f91c4: nop 
    a3 = (int64_t)s4 << 0x20;                                   // 0x006f91c8: dsll32 $a3, $s4, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006f91cc: dsra32 $a3, $a3, 0
    if (s3 == 0) { /* break (trap) */ goto label_0x6f91d8; }    // 0x006f91d0: beqzl $s3, 0x6f91d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f91d4: break 0, 7
label_0x6f91d8:
    lo = a3 / s3; hi = a3 % s3;                                 // 0x006f91d8: div $zero, $a3, $s3
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006f91dc: ld $v1, 0x100($s2)
    v1 = v1 & 0x200;                                            // 0x006f91e0: andi $v1, $v1, 0x200
    v0 = hi;                                                    // 0x006f91e4: mfhi $v0
    s0 = s3 - v0;                                               // 0x006f91e8: subu $s0, $s3, $v0
    if (v1 == 0) goto label_0x6f9204;                           // 0x006f91ec: beqz $v1, 0x6f9204
    a1 = s0 + -1;                                               // 0x006f91f0: addiu $a1, $s0, -1
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f91f4: lw $v1, 0x54($s2)
    v0 = *(int64_t*)(v1);                                       // 0x006f91f8: ld $v0, 0($v1)
    v0 = v0 & 8;                                                // 0x006f91fc: andi $v0, $v0, 8
    if (v0 != 0) a1 = s0;                                       // 0x006f9200: movn $a1, $s0, $v0
label_0x6f9204:
    a0 = a3;                                                    // 0x006f9204: move $a0, $a3
    v0 = a0 + s0;                                               // 0x006f9208: addu $v0, $a0, $s0
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006f920c: slt $v0, $a0, $v0
    if (v0 == 0) goto label_0x6f9240;                           // 0x006f9210: beqz $v0, 0x6f9240
    a2 = s0;                                                    // 0x006f9214: move $a2, $s0
label_0x6f9218:
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006f9218: lw $v0, 0x10($s1)
    v1 = a3 + s0;                                               // 0x006f921c: addu $v1, $a3, $s0
    v0 = v0 + a0;                                               // 0x006f9220: addu $v0, $v0, $a0
    a0 = a0 + 1;                                                // 0x006f9224: addiu $a0, $a0, 1
    *(uint8_t*)(v0) = a1;                                       // 0x006f9228: sb $a1, 0($v0)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006f922c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f9218;                           // 0x006f9230: bnez $v1, 0x6f9218
    /* nop */                                                   // 0x006f9234: nop 
    goto label_0x6f9244;                                        // 0x006f9238: b 0x6f9244
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006f923c: lw $v0, 4($s1)
label_0x6f9240:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006f9240: lw $v0, 4($s1)
label_0x6f9244:
    s4 = s4 + a2;  // 64-bit                                    // 0x006f9244: daddu $s4, $s4, $a2
    v0 = v0 + s0;                                               // 0x006f9248: addu $v0, $v0, $s0
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f924c: sw $v0, 4($s1)
label_0x6f9250:
    s5 = (int64_t)s4 << 0x20;                                   // 0x006f9250: dsll32 $s5, $s4, 0
    s5 = (int64_t)s5 >> 0x20;                                   // 0x006f9254: dsra32 $s5, $s5, 0
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006f9258: lw $a1, 0xc($s1)
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006f925c: lw $a2, 0x10($s1)
    a0 = s6;                                                    // 0x006f9260: move $a0, $s6
    func_006d39d8();  // 6d39d8                                 // 0x006f9264: jal 0x6d39d8
    a3 = s5;                                                    // 0x006f9268: move $a3, $s5
    v0 = 1;                                                     // 0x006f926c: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x6f93b0;                          // 0x006f9270: beq $s3, $v0, 0x6f93b0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f9274: ld $ra, 0x80($sp)
    if (s7 != 0) { s7 = *(int64_t*)((sp) + 0x70); goto label_0x6f93b4; }  // 0x006f9278: bnezl $s7, 0x6f93b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f927c: ld $s7, 0x70($sp)
    v0 = s4 + -1;                                               // 0x006f9280: daddiu $v0, $s4, -1
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006f9284: lw $a0, 0xc($s1)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f9288: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f928c: dsra32 $v0, $v0, 0
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006f9290: ld $v1, 0x100($s2)
    v0 = a0 + v0;                                               // 0x006f9294: addu $v0, $a0, $v0
    s0 = *(uint8_t*)(v0);                                       // 0x006f9298: lbu $s0, 0($v0)
    v1 = v1 & 0x200;                                            // 0x006f929c: andi $v1, $v1, 0x200
    s3 = s0;                                                    // 0x006f92a0: move $s3, $s0
    s4 = s0;                                                    // 0x006f92a4: move $s4, $s0
    if (v1 == 0) goto label_0x6f9304;                           // 0x006f92a8: beqz $v1, 0x6f9304
    s0 = s0 + 1;                                                // 0x006f92ac: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006f92b0: lw $a0, 0x54($s2)
    a1 = 0x71 << 16;                                            // 0x006f92b4: lui $a1, 0x71
    a1 = 0x0070e5e8;  // a1 + -0x1a18                           // 0x006f92b8: addiu $a1, $a1, -0x1a18
    a2 = 8;                                                     // 0x006f92bc: addiu $a2, $zero, 8
    func_00107a20();  // 107a20                                 // 0x006f92c0: jal 0x107a20
    a0 = a0 + 0xc;                                              // 0x006f92c4: addiu $a0, $a0, 0xc
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6f92f4; }  // 0x006f92c8: bnezl $v0, 0x6f92f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f92cc: lw $v0, 0x54($s2)
    v0 = s3 & 1;                                                // 0x006f92d0: andi $v0, $s3, 1
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0x54); goto label_0x6f92f4; }  // 0x006f92d4: bnezl $v0, 0x6f92f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f92d8: lw $v0, 0x54($s2)
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006f92dc: lw $a0, 0x54($s2)
    v1 = 8;                                                     // 0x006f92e0: addiu $v1, $zero, 8
    v0 = *(int64_t*)(a0);                                       // 0x006f92e4: ld $v0, 0($a0)
    v0 = v0 | v1;                                               // 0x006f92e8: or $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006f92ec: sd $v0, 0($a0)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f92f0: lw $v0, 0x54($s2)
label_0x6f92f4:
    a0 = s0 + -1;                                               // 0x006f92f4: addiu $a0, $s0, -1
    v1 = *(int64_t*)(v0);                                       // 0x006f92f8: ld $v1, 0($v0)
    v1 = v1 & 8;                                                // 0x006f92fc: andi $v1, $v1, 8
    if (v1 != 0) s0 = a0;                                       // 0x006f9300: movn $s0, $a0, $v1
label_0x6f9304:
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006f9304: lw $a2, 4($s1)
    v0 = (a2 < s0) ? 1 : 0;                                     // 0x006f9308: slt $v0, $a2, $s0
    if (v0 == 0) goto label_0x6f9370;                           // 0x006f930c: beqz $v0, 0x6f9370
    a0 = 0x14;                                                  // 0x006f9310: addiu $a0, $zero, 0x14
    a1 = 0xd3;                                                  // 0x006f9314: addiu $a1, $zero, 0xd3
    a2 = 0x81;                                                  // 0x006f9318: addiu $a2, $zero, 0x81
    a3 = 0;                                                     // 0x006f931c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f9320: jal 0x6d3230
    t0 = 0;                                                     // 0x006f9324: move $t0, $zero
    a0 = s2;                                                    // 0x006f9328: move $a0, $s2
    a1 = 2;                                                     // 0x006f932c: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f9330: jal 0x6f2d78
    a2 = 0x15;                                                  // 0x006f9334: addiu $a2, $zero, 0x15
    goto label_0x6f93ac;                                        // 0x006f9338: b 0x6f93ac
    v0 = 0;                                                     // 0x006f933c: move $v0, $zero
label_0x6f9340:
    a0 = 0x14;                                                  // 0x006f9340: addiu $a0, $zero, 0x14
    a1 = 0xd3;                                                  // 0x006f9344: addiu $a1, $zero, 0xd3
    a2 = 0x93;                                                  // 0x006f9348: addiu $a2, $zero, 0x93
    a3 = 0;                                                     // 0x006f934c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f9350: jal 0x6d3230
    t0 = 0;                                                     // 0x006f9354: move $t0, $zero
    a0 = s2;                                                    // 0x006f9358: move $a0, $s2
    a1 = 2;                                                     // 0x006f935c: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f9360: jal 0x6f2d78
    a2 = 0x15;                                                  // 0x006f9364: addiu $a2, $zero, 0x15
    goto label_0x6f93ac;                                        // 0x006f9368: b 0x6f93ac
    v0 = 0;                                                     // 0x006f936c: move $v0, $zero
label_0x6f9370:
    a1 = s5 - s0;                                               // 0x006f9370: subu $a1, $s5, $s0
    v0 = (a1 < s5) ? 1 : 0;                                     // 0x006f9374: slt $v0, $a1, $s5
    if (v0 == 0) goto label_0x6f93a4;                           // 0x006f9378: beqz $v0, 0x6f93a4
    v0 = a2 - s0;                                               // 0x006f937c: subu $v0, $a2, $s0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006f9380: lw $a0, 0xc($s1)
    v0 = a0 + a1;                                               // 0x006f9384: addu $v0, $a0, $a1
label_0x6f9388:
    v1 = *(uint8_t*)(v0);                                       // 0x006f9388: lbu $v1, 0($v0)
    if (v1 != s4) goto label_0x6f9340;                          // 0x006f938c: bne $v1, $s4, 0x6f9340
    a1 = a1 + 1;                                                // 0x006f9390: addiu $a1, $a1, 1
    v0 = (a1 < s5) ? 1 : 0;                                     // 0x006f9394: slt $v0, $a1, $s5
    if (v0 != 0) goto label_0x6f9388;                           // 0x006f9398: bnez $v0, 0x6f9388
    v0 = a0 + a1;                                               // 0x006f939c: addu $v0, $a0, $a1
    v0 = a2 - s0;                                               // 0x006f93a0: subu $v0, $a2, $s0
label_0x6f93a4:
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f93a4: sw $v0, 4($s1)
label_0x6f93a8:
    v0 = 1;                                                     // 0x006f93a8: addiu $v0, $zero, 1
label_0x6f93ac:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006f93ac: ld $ra, 0x80($sp)
label_0x6f93b0:
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006f93b0: ld $s7, 0x70($sp)
label_0x6f93b4:
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f93b4: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f93b8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f93bc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f93c0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f93c4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f93c8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f93cc: ld $s0, 0($sp)
    return;                                                     // 0x006f93d0: jr $ra
    sp = sp + 0x90;                                             // 0x006f93d4: addiu $sp, $sp, 0x90
}