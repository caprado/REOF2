void func_006d9148() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0;                                                    // 0x006d9148: move $t3, $a0
    t1 = 0;                                                     // 0x006d914c: move $t1, $zero
    t4 = 0;                                                     // 0x006d9150: move $t4, $zero
    v0 = a1 & 8;                                                // 0x006d9154: andi $v0, $a1, 8
    if (v0 == 0) goto label_0x6d919c;                           // 0x006d9158: beqz $v0, 0x6d919c
    t2 = 0;                                                     // 0x006d915c: move $t2, $zero
    v0 = a3 & 0x80;                                             // 0x006d9160: andi $v0, $a3, 0x80
    if (v0 == 0) goto label_0x6d917c;                           // 0x006d9164: beqz $v0, 0x6d917c
    v0 = a3 & 0xf;                                              // 0x006d9168: andi $v0, $a3, 0xf
    v0 = v0 << 3;                                               // 0x006d916c: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d9170: addu $v0, $v0, $t3
    goto label_0x6d9180;                                        // 0x006d9174: b 0x6d9180
    t1 = *(int64_t*)((v0) + 0x48);                              // 0x006d9178: ld $t1, 0x48($v0)
label_0x6d917c:
    t1 = a3;                                                    // 0x006d917c: move $t1, $a3
label_0x6d9180:
    a0 = *(int32_t*)((t3) + 0xd0);                              // 0x006d9180: lw $a0, 0xd0($t3)
    if (a0 < 0) goto label_0x6d92b8;                            // 0x006d9184: bltz $a0, 0x6d92b8
    t4 = t1;                                                    // 0x006d9188: move $t4, $t1
    v0 = 0x28;                                                  // 0x006d918c: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)((t3) + 0x10);                              // 0x006d9190: lw $v1, 0x10($t3)
    v0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x006d9194: mult $v0, $a0, $v0
    t2 = v1 + v0;                                               // 0x006d9198: addu $t2, $v1, $v0
label_0x6d919c:
    v0 = ((unsigned)a1 < (unsigned)0xb) ? 1 : 0;                // 0x006d919c: sltiu $v0, $a1, 0xb
    if (v0 == 0) goto label_0x6d92a0;                           // 0x006d91a0: beqz $v0, 0x6d92a0
    v0 = 0x71 << 16;                                            // 0x006d91a4: lui $v0, 0x71
    v1 = a1 << 2;                                               // 0x006d91a8: sll $v1, $a1, 2
    v0 = 0x0070c1b0;  // v0 + -0x3e50                           // 0x006d91ac: addiu $v0, $v0, -0x3e50
    v1 = v1 + v0;                                               // 0x006d91b0: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d91b4: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006d91b8: jr $a0
    /* nop */                                                   // 0x006d91bc: nop 
label_0x6d91c0:
    v1 = t0 << 8;                                               // 0x006d91c0: sll $v1, $t0, 8
    a1 = *(int32_t*)((t3) + 0x3c);                              // 0x006d91c4: lw $a1, 0x3c($t3)
    v1 = a3 | v1;                                               // 0x006d91c8: or $v1, $a3, $v1
    a0 = *(int32_t*)((t3) + 0xd0);                              // 0x006d91cc: lw $a0, 0xd0($t3)
    v1 = v1 << 2;                                               // 0x006d91d0: sll $v1, $v1, 2
    v0 = 0;                                                     // 0x006d91d4: move $v0, $zero
    v1 = v1 + a1;                                               // 0x006d91d8: addu $v1, $v1, $a1
    return;                                                     // 0x006d91dc: jr $ra
    *(uint32_t*)(v1) = a0;                                      // 0x006d91e0: sw $a0, 0($v1)
label_0x6d91e4:
    v0 = 1;                                                     // 0x006d91e4: addiu $v0, $zero, 1
    goto label_0x6d92f4;                                        // 0x006d91e8: b 0x6d92f4
    *(uint32_t*)((t3) + 0xd4) = v0;                             // 0x006d91ec: sw $v0, 0xd4($t3)
label_0x6d91f0:
    goto label_0x6d92f4;                                        // 0x006d91f0: b 0x6d92f4
    *(uint32_t*)((t3) + 0xd4) = 0;                              // 0x006d91f4: sw $zero, 0xd4($t3)
label_0x6d91f8:
    if (t1 <= 0) goto label_0x6d92a8;                           // 0x006d91f8: blez $t1, 0x6d92a8
    a0 = a2 & 0x80;                                             // 0x006d91fc: andi $a0, $a2, 0x80
    v1 = *(int32_t*)((t2) + 0x20);                              // 0x006d9200: lw $v1, 0x20($t2)
    if (v1 == 0) goto label_0x6d92a8;                           // 0x006d9204: beqz $v1, 0x6d92a8
    /* nop */                                                   // 0x006d9208: nop 
    /* nop */                                                   // 0x006d920c: nop 
label_0x6d9210:
    t1 = t1 + -1;                                               // 0x006d9210: daddiu $t1, $t1, -1
    if (t1 <= 0) goto label_0x6d92a8;                           // 0x006d9214: blez $t1, 0x6d92a8
    t2 = v1;                                                    // 0x006d9218: move $t2, $v1
    v0 = *(int32_t*)((t2) + 0x20);                              // 0x006d921c: lw $v0, 0x20($t2)
    if (v0 != 0) goto label_0x6d9210;                           // 0x006d9220: bnez $v0, 0x6d9210
    v1 = v0;                                                    // 0x006d9224: move $v1, $v0
    goto label_0x6d92a8;                                        // 0x006d9228: b 0x6d92a8
    /* nop */                                                   // 0x006d922c: nop 
label_0x6d9230:
    if (t1 <= 0) goto label_0x6d92a8;                           // 0x006d9230: blez $t1, 0x6d92a8
    a0 = a2 & 0x80;                                             // 0x006d9234: andi $a0, $a2, 0x80
    v1 = *(int32_t*)((t2) + 0x18);                              // 0x006d9238: lw $v1, 0x18($t2)
    if (v1 == 0) goto label_0x6d92a8;                           // 0x006d923c: beqz $v1, 0x6d92a8
    /* nop */                                                   // 0x006d9240: nop 
    /* nop */                                                   // 0x006d9244: nop 
label_0x6d9248:
    t1 = t1 + -1;                                               // 0x006d9248: daddiu $t1, $t1, -1
    if (t1 <= 0) goto label_0x6d92a8;                           // 0x006d924c: blez $t1, 0x6d92a8
    t2 = v1;                                                    // 0x006d9250: move $t2, $v1
    v0 = *(int32_t*)((t2) + 0x18);                              // 0x006d9254: lw $v0, 0x18($t2)
    if (v0 != 0) goto label_0x6d9248;                           // 0x006d9258: bnez $v0, 0x6d9248
    v1 = v0;                                                    // 0x006d925c: move $v1, $v0
    goto label_0x6d92a8;                                        // 0x006d9260: b 0x6d92a8
    /* nop */                                                   // 0x006d9264: nop 
label_0x6d9268:
    if (t1 <= 0) goto label_0x6d92a8;                           // 0x006d9268: blez $t1, 0x6d92a8
    a0 = a2 & 0x80;                                             // 0x006d926c: andi $a0, $a2, 0x80
    v1 = *(int32_t*)((t2) + 0x1c);                              // 0x006d9270: lw $v1, 0x1c($t2)
    if (v1 == 0) goto label_0x6d92a8;                           // 0x006d9274: beqz $v1, 0x6d92a8
    /* nop */                                                   // 0x006d9278: nop 
    /* nop */                                                   // 0x006d927c: nop 
label_0x6d9280:
    t1 = t1 + -1;                                               // 0x006d9280: daddiu $t1, $t1, -1
    if (t1 <= 0) goto label_0x6d92a8;                           // 0x006d9284: blez $t1, 0x6d92a8
    t2 = v1;                                                    // 0x006d9288: move $t2, $v1
    v0 = *(int32_t*)((t2) + 0x1c);                              // 0x006d928c: lw $v0, 0x1c($t2)
    if (v0 != 0) goto label_0x6d9280;                           // 0x006d9290: bnez $v0, 0x6d9280
    v1 = v0;                                                    // 0x006d9294: move $v1, $v0
    goto label_0x6d92a8;                                        // 0x006d9298: b 0x6d92a8
    /* nop */                                                   // 0x006d929c: nop 
label_0x6d92a0:
    return;                                                     // 0x006d92a0: jr $ra
    v0 = 3;                                                     // 0x006d92a4: addiu $v0, $zero, 3
label_0x6d92a8:
    if (a0 != 0) goto label_0x6d92c0;                           // 0x006d92a8: bnez $a0, 0x6d92c0
    v0 = a2 & 0xf;                                              // 0x006d92ac: andi $v0, $a2, 0xf
    if (t1 == 0) { v1 = *(int32_t*)((t3) + 0x10); goto label_0x6d92d4; }  // 0x006d92b0: beqzl $t1, 0x6d92d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d92b4: lw $v1, 0x10($t3)
label_0x6d92b8:
    return;                                                     // 0x006d92b8: jr $ra
    v0 = 2;                                                     // 0x006d92bc: addiu $v0, $zero, 2
label_0x6d92c0:
    v1 = t4 - t1;  // 64-bit                                    // 0x006d92c0: dsubu $v1, $t4, $t1
    v0 = v0 << 3;                                               // 0x006d92c4: sll $v0, $v0, 3
    v0 = v0 + t3;                                               // 0x006d92c8: addu $v0, $v0, $t3
    *(uint64_t*)((v0) + 0x48) = v1;                             // 0x006d92cc: sd $v1, 0x48($v0)
    v1 = *(int32_t*)((t3) + 0x10);                              // 0x006d92d0: lw $v1, 0x10($t3)
label_0x6d92d4:
    a0 = 0xcccc << 16;                                          // 0x006d92d4: lui $a0, 0xcccc
    a0 = 0xcccccccd;  // a0 | 0xcccd                            // 0x006d92d8: ori $a0, $a0, 0xcccd
    v0 = 0;                                                     // 0x006d92dc: move $v0, $zero
    v1 = t2 - v1;                                               // 0x006d92e0: subu $v1, $t2, $v1
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006d92e4: mult $v1, $v1, $a0
    v1 = v1 >> 3;                                               // 0x006d92e8: sra $v1, $v1, 3
    return;                                                     // 0x006d92ec: jr $ra
    *(uint32_t*)((t3) + 0xd0) = v1;                             // 0x006d92f0: sw $v1, 0xd0($t3)
label_0x6d92f4:
    if (a2 == 0) goto label_0x6d930c;                           // 0x006d92f4: beqz $a2, 0x6d930c
    v1 = a2 << 2;                                               // 0x006d92f8: sll $v1, $a2, 2
    v0 = *(int32_t*)((t3) + 0x3c);                              // 0x006d92fc: lw $v0, 0x3c($t3)
    v1 = v1 + v0;                                               // 0x006d9300: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006d9304: lw $a0, 0($v1)
    *(uint32_t*)((t3) + 0xd0) = a0;                             // 0x006d9308: sw $a0, 0xd0($t3)
label_0x6d930c:
    return;                                                     // 0x006d930c: jr $ra
    v0 = 0;                                                     // 0x006d9310: move $v0, $zero
}