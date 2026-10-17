void func_00708100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708100: addiu $sp, $sp, -0x20
    t5 = a1;                                                    // 0x00708104: move $t5, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00708108: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x0070810c: move $s1, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00708110: sd $s2, 0x10($sp)
    s2 = 0;                                                     // 0x00708114: move $s2, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00708118: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0070811c: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x00708120: sd $s0, 0($sp)
    v0 = *(uint8_t*)(t5);                                       // 0x00708124: lbu $v0, 0($t5)
    v0 = v0 + 0xd0;                                             // 0x00708128: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x0070812c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708130: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x708490;                           // 0x00708134: beqz $v0, 0x708490
    t9 = a0;                                                    // 0x00708138: move $t9, $a0
    v0 = *(uint8_t*)((t5) + 1);                                 // 0x0070813c: lbu $v0, 1($t5)
    v0 = v0 + 0xd0;                                             // 0x00708140: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708144: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708148: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x0070814c: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708150: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 2);                                 // 0x00708154: lbu $v0, 2($t5)
    v0 = v0 + 0xd0;                                             // 0x00708158: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x0070815c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708160: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708164: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708168: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 3);                                 // 0x0070816c: lbu $v0, 3($t5)
    v0 = v0 + 0xd0;                                             // 0x00708170: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708174: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708178: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x0070817c: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708180: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 4);                                 // 0x00708184: lbu $v0, 4($t5)
    v0 = v0 + 0xd0;                                             // 0x00708188: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x0070818c: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708190: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708194: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708198: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 5);                                 // 0x0070819c: lbu $v0, 5($t5)
    v0 = v0 + 0xd0;                                             // 0x007081a0: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x007081a4: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x007081a8: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x007081ac: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x007081b0: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 6);                                 // 0x007081b4: lbu $v0, 6($t5)
    v0 = v0 + 0xd0;                                             // 0x007081b8: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x007081bc: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x007081c0: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x007081c4: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x007081c8: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 7);                                 // 0x007081cc: lbu $v0, 7($t5)
    v0 = v0 + 0xd0;                                             // 0x007081d0: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x007081d4: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x007081d8: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x007081dc: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x007081e0: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 8);                                 // 0x007081e4: lbu $v0, 8($t5)
    v0 = v0 + 0xd0;                                             // 0x007081e8: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x007081ec: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x007081f0: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x007081f4: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x007081f8: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 9);                                 // 0x007081fc: lbu $v0, 9($t5)
    v0 = v0 + 0xd0;                                             // 0x00708200: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708204: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708208: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x0070820c: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708210: addiu $v0, $zero, 0x801
    t2 = *(uint8_t*)(t5);                                       // 0x00708214: lbu $t2, 0($t5)
    t3 = *(uint8_t*)((t5) + 2);                                 // 0x00708218: lbu $t3, 2($t5)
    t4 = *(uint8_t*)((t5) + 4);                                 // 0x0070821c: lbu $t4, 4($t5)
    a2 = t2 << 2;                                               // 0x00708220: sll $a2, $t2, 2
    t1 = *(uint8_t*)((t5) + 6);                                 // 0x00708224: lbu $t1, 6($t5)
    a1 = t3 << 2;                                               // 0x00708228: sll $a1, $t3, 2
    t0 = *(uint8_t*)((t5) + 8);                                 // 0x0070822c: lbu $t0, 8($t5)
    a0 = t4 << 2;                                               // 0x00708230: sll $a0, $t4, 2
    a3 = *(uint8_t*)((t5) + 0xa);                               // 0x00708234: lbu $a3, 0xa($t5)
    v0 = t1 << 2;                                               // 0x00708238: sll $v0, $t1, 2
    v1 = t0 << 2;                                               // 0x0070823c: sll $v1, $t0, 2
    a2 = a2 + t2;                                               // 0x00708240: addu $a2, $a2, $t2
    a1 = a1 + t3;                                               // 0x00708244: addu $a1, $a1, $t3
    t3 = *(uint8_t*)((t5) + 1);                                 // 0x00708248: lbu $t3, 1($t5)
    a0 = a0 + t4;                                               // 0x0070824c: addu $a0, $a0, $t4
    t4 = *(uint8_t*)((t5) + 3);                                 // 0x00708250: lbu $t4, 3($t5)
    v0 = v0 + t1;                                               // 0x00708254: addu $v0, $v0, $t1
    t1 = *(uint8_t*)((t5) + 7);                                 // 0x00708258: lbu $t1, 7($t5)
    v1 = v1 + t0;                                               // 0x0070825c: addu $v1, $v1, $t0
    t0 = *(uint8_t*)((t5) + 9);                                 // 0x00708260: lbu $t0, 9($t5)
    t2 = *(uint8_t*)((t5) + 5);                                 // 0x00708264: lbu $t2, 5($t5)
    a3 = a3 + 0xd0;                                             // 0x00708268: addiu $a3, $a3, 0xd0
    a2 = a2 << 1;                                               // 0x0070826c: sll $a2, $a2, 1
    a1 = a1 << 1;                                               // 0x00708270: sll $a1, $a1, 1
    a0 = a0 << 1;                                               // 0x00708274: sll $a0, $a0, 1
    v0 = v0 << 1;                                               // 0x00708278: sll $v0, $v0, 1
    v1 = v1 << 1;                                               // 0x0070827c: sll $v1, $v1, 1
    a3 = a3 & 0xff;                                             // 0x00708280: andi $a3, $a3, 0xff
    a2 = a2 + t3;                                               // 0x00708284: addu $a2, $a2, $t3
    a1 = a1 + t4;                                               // 0x00708288: addu $a1, $a1, $t4
    v0 = v0 + t1;                                               // 0x0070828c: addu $v0, $v0, $t1
    t1 = a1 + -0x210;                                           // 0x00708290: addiu $t1, $a1, -0x210
    a0 = a0 + t2;                                               // 0x00708294: addu $a0, $a0, $t2
    v1 = v1 + t0;                                               // 0x00708298: addu $v1, $v1, $t0
    a3 = ((unsigned)a3 < (unsigned)0xa) ? 1 : 0;                // 0x0070829c: sltiu $a3, $a3, 0xa
    t4 = a2 + -0x210;                                           // 0x007082a0: addiu $t4, $a2, -0x210
    t2 = a0 + -0x210;                                           // 0x007082a4: addiu $t2, $a0, -0x210
    t3 = v0 + -0x210;                                           // 0x007082a8: addiu $t3, $v0, -0x210
    if (a3 == 0) goto label_0x7082f0;                           // 0x007082ac: beqz $a3, 0x7082f0
    t7 = v1 + -0x210;                                           // 0x007082b0: addiu $t7, $v1, -0x210
    v1 = *(uint8_t*)((t5) + 0xb);                               // 0x007082b4: lbu $v1, 0xb($t5)
    v1 = v1 + 0xd0;                                             // 0x007082b8: addiu $v1, $v1, 0xd0
    v1 = v1 & 0xff;                                             // 0x007082bc: andi $v1, $v1, 0xff
    v1 = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x007082c0: sltiu $v1, $v1, 0xa
    if (v1 == 0) goto label_0x7086fc;                           // 0x007082c4: beqz $v1, 0x7086fc
    v0 = 0x801;                                                 // 0x007082c8: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((t5) + 0xa);                               // 0x007082cc: lbu $v0, 0xa($t5)
    t6 = 0xc;                                                   // 0x007082d0: addiu $t6, $zero, 0xc
    a0 = *(uint8_t*)((t5) + 0xb);                               // 0x007082d4: lbu $a0, 0xb($t5)
    v1 = v0 << 2;                                               // 0x007082d8: sll $v1, $v0, 2
    v1 = v1 + v0;                                               // 0x007082dc: addu $v1, $v1, $v0
    v1 = v1 << 1;                                               // 0x007082e0: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x007082e4: addu $v1, $v1, $a0
    goto label_0x7082f8;                                        // 0x007082e8: b 0x7082f8
    s0 = v1 + -0x210;                                           // 0x007082ec: addiu $s0, $v1, -0x210
label_0x7082f0:
    s0 = 0;                                                     // 0x007082f0: move $s0, $zero
    t6 = 0xa;                                                   // 0x007082f4: addiu $t6, $zero, 0xa
label_0x7082f8:
    v0 = ((unsigned)t4 < (unsigned)0x64) ? 1 : 0;               // 0x007082f8: sltiu $v0, $t4, 0x64
    if (v0 == 0) goto label_0x7086fc;                           // 0x007082fc: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708300: addiu $v0, $zero, 0x801
    if (t1 <= 0) { s0 = *(int64_t*)(sp); goto label_0x708700; } // 0x00708304: blezl $t1, 0x708700
    /* (delay slot executed only when the branch above is taken) */  // 0x00708308: ld $s0, 0($sp)
    v0 = (t1 < 0xd) ? 1 : 0;                                    // 0x0070830c: slti $v0, $t1, 0xd
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708310: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708314: addiu $v0, $zero, 0x801
    if (t2 <= 0) { s0 = *(int64_t*)(sp); goto label_0x708700; } // 0x00708318: blezl $t2, 0x708700
    /* (delay slot executed only when the branch above is taken) */  // 0x0070831c: ld $s0, 0($sp)
    v0 = t4 & 3;                                                // 0x00708320: andi $v0, $t4, 3
    if (v0 != 0) goto label_0x708338;                           // 0x00708324: bnez $v0, 0x708338
    v1 = t1 << 2;                                               // 0x00708328: sll $v1, $t1, 2
    v0 = 2;                                                     // 0x0070832c: addiu $v0, $zero, 2
    if (t1 == v0) goto label_0x708358;                          // 0x00708330: beq $t1, $v0, 0x708358
    v0 = (t2 < 0x1e) ? 1 : 0;                                   // 0x00708334: slti $v0, $t2, 0x1e
label_0x708338:
    v0 = 0x74 << 16;                                            // 0x00708338: lui $v0, 0x74
    v0 = v0 + v1;                                               // 0x0070833c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x56a4);                            // 0x00708340: lw $v0, 0x56a4($v0)
    v0 = (v0 < t2) ? 1 : 0;                                     // 0x00708344: slt $v0, $v0, $t2
    if (v0 != 0) goto label_0x7086fc;                           // 0x00708348: bnez $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x0070834c: addiu $v0, $zero, 0x801
    goto label_0x708360;                                        // 0x00708350: b 0x708360
    /* nop */                                                   // 0x00708354: nop 
label_0x708358:
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708358: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x0070835c: addiu $v0, $zero, 0x801
label_0x708360:
    if (t3 < 0) goto label_0x7086fc;                            // 0x00708360: bltz $t3, 0x7086fc
    v0 = 0x801;                                                 // 0x00708364: addiu $v0, $zero, 0x801
    v0 = (t3 < 0x18) ? 1 : 0;                                   // 0x00708368: slti $v0, $t3, 0x18
    if (v0 == 0) goto label_0x7086fc;                           // 0x0070836c: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708370: addiu $v0, $zero, 0x801
    if (t7 < 0) { s0 = *(int64_t*)(sp); goto label_0x708700; }  // 0x00708374: bltzl $t7, 0x708700
    /* (delay slot executed only when the branch above is taken) */  // 0x00708378: ld $s0, 0($sp)
    v0 = (t7 < 0x3c) ? 1 : 0;                                   // 0x0070837c: slti $v0, $t7, 0x3c
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708380: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708384: addiu $v0, $zero, 0x801
    if (s0 < 0) { s0 = *(int64_t*)(sp); goto label_0x708700; }  // 0x00708388: bltzl $s0, 0x708700
    /* (delay slot executed only when the branch above is taken) */  // 0x0070838c: ld $s0, 0($sp)
    v0 = (s0 < 0x3c) ? 1 : 0;                                   // 0x00708390: slti $v0, $s0, 0x3c
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708394: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708398: addiu $v0, $zero, 0x801
    v1 = t5 + t6;                                               // 0x0070839c: addu $v1, $t5, $t6
    t8 = *(int8_t*)(v1);                                        // 0x007083a0: lb $t8, 0($v1)
    v0 = 0x2b;                                                  // 0x007083a4: addiu $v0, $zero, 0x2b
    if (t8 == v0) goto label_0x7083bc;                          // 0x007083a8: beq $t8, $v0, 0x7083bc
    t6 = t6 + 1;                                                // 0x007083ac: addiu $t6, $t6, 1
    v0 = 0x2d;                                                  // 0x007083b0: addiu $v0, $zero, 0x2d
    if (t8 != v0) goto label_0x708498;                          // 0x007083b4: bne $t8, $v0, 0x708498
    v1 = 0x5a;                                                  // 0x007083b8: addiu $v1, $zero, 0x5a
label_0x7083bc:
    v1 = t5 + t6;                                               // 0x007083bc: addu $v1, $t5, $t6
    v0 = *(uint8_t*)(v1);                                       // 0x007083c0: lbu $v0, 0($v1)
    v0 = v0 + 0xd0;                                             // 0x007083c4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x007083c8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x007083cc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x007083d0: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x007083d4: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x007083d8: lbu $v0, 1($v1)
    v0 = v0 + 0xd0;                                             // 0x007083dc: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x007083e0: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x007083e4: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x007083e8: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x007083ec: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x007083f0: lbu $v0, 2($v1)
    v0 = v0 + 0xd0;                                             // 0x007083f4: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x007083f8: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x007083fc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708400: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x00708404: addiu $v0, $zero, 0x801
    v0 = *(uint8_t*)((v1) + 3);                                 // 0x00708408: lbu $v0, 3($v1)
    v0 = v0 + 0xd0;                                             // 0x0070840c: addiu $v0, $v0, 0xd0
    v0 = v0 & 0xff;                                             // 0x00708410: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x00708414: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x7086fc;                           // 0x00708418: beqz $v0, 0x7086fc
    v0 = 0x801;                                                 // 0x0070841c: addiu $v0, $zero, 0x801
    t6 = t6 + 1;                                                // 0x00708420: addiu $t6, $t6, 1
    a0 = *(uint8_t*)(v1);                                       // 0x00708424: lbu $a0, 0($v1)
    t0 = t5 + t6;                                               // 0x00708428: addu $t0, $t5, $t6
    t6 = t6 + 1;                                                // 0x0070842c: addiu $t6, $t6, 1
    v0 = t5 + t6;                                               // 0x00708430: addu $v0, $t5, $t6
    t6 = t6 + 1;                                                // 0x00708434: addiu $t6, $t6, 1
    a2 = *(uint8_t*)(v0);                                       // 0x00708438: lbu $a2, 0($v0)
    v1 = a0 << 2;                                               // 0x0070843c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x00708440: addu $v1, $v1, $a0
    a1 = *(uint8_t*)(t0);                                       // 0x00708444: lbu $a1, 0($t0)
    a3 = t5 + t6;                                               // 0x00708448: addu $a3, $t5, $t6
    t6 = t6 + 1;                                                // 0x0070844c: addiu $t6, $t6, 1
    v1 = v1 << 1;                                               // 0x00708450: sll $v1, $v1, 1
    v0 = a2 << 2;                                               // 0x00708454: sll $v0, $a2, 2
    v1 = v1 + a1;                                               // 0x00708458: addu $v1, $v1, $a1
    v0 = v0 + a2;                                               // 0x0070845c: addu $v0, $v0, $a2
    a0 = *(uint8_t*)(a3);                                       // 0x00708460: lbu $a0, 0($a3)
    s2 = v1 + -0x210;                                           // 0x00708464: addiu $s2, $v1, -0x210
    v0 = v0 << 1;                                               // 0x00708468: sll $v0, $v0, 1
    v1 = ((unsigned)s2 < (unsigned)0x18) ? 1 : 0;               // 0x0070846c: sltiu $v1, $s2, 0x18
    v0 = v0 + a0;                                               // 0x00708470: addu $v0, $v0, $a0
    if (v1 == 0) goto label_0x708490;                           // 0x00708474: beqz $v1, 0x708490
    s1 = v0 + -0x210;                                           // 0x00708478: addiu $s1, $v0, -0x210
    if (s1 < 0) goto label_0x7086fc;                            // 0x0070847c: bltz $s1, 0x7086fc
    v0 = 0x801;                                                 // 0x00708480: addiu $v0, $zero, 0x801
    v0 = (s1 < 0x3c) ? 1 : 0;                                   // 0x00708484: slti $v0, $s1, 0x3c
    if (v0 != 0) goto label_0x7084a0;                           // 0x00708488: bnez $v0, 0x7084a0
    /* nop */                                                   // 0x0070848c: nop 
label_0x708490:
    goto label_0x7086fc;                                        // 0x00708490: b 0x7086fc
    v0 = 0x801;                                                 // 0x00708494: addiu $v0, $zero, 0x801
label_0x708498:
    if (t8 != v1) goto label_0x7086fc;                          // 0x00708498: bne $t8, $v1, 0x7086fc
    v0 = 0x801;                                                 // 0x0070849c: addiu $v0, $zero, 0x801
label_0x7084a0:
    if (t6 != s3) goto label_0x7086fc;                          // 0x007084a0: bne $t6, $s3, 0x7086fc
    v0 = 0x801;                                                 // 0x007084a4: addiu $v0, $zero, 0x801
    v0 = 0x2b;                                                  // 0x007084a8: addiu $v0, $zero, 0x2b
    if (t8 != v0) goto label_0x7084c0;                          // 0x007084ac: bne $t8, $v0, 0x7084c0
    v0 = 0x2d;                                                  // 0x007084b0: addiu $v0, $zero, 0x2d
    t3 = t3 - s2;                                               // 0x007084b4: subu $t3, $t3, $s2
    goto label_0x7084d0;                                        // 0x007084b8: b 0x7084d0
    t7 = t7 - s1;                                               // 0x007084bc: subu $t7, $t7, $s1
label_0x7084c0:
    if (t8 != v0) goto label_0x7084d4;                          // 0x007084c0: bne $t8, $v0, 0x7084d4
    v1 = (t4 < 0x46) ? 1 : 0;                                   // 0x007084c4: slti $v1, $t4, 0x46
    t3 = t3 + s2;                                               // 0x007084c8: addu $t3, $t3, $s2
    t7 = t7 + s1;                                               // 0x007084cc: addu $t7, $t7, $s1
label_0x7084d0:
    v1 = (t4 < 0x46) ? 1 : 0;                                   // 0x007084d0: slti $v1, $t4, 0x46
label_0x7084d4:
    v0 = t4 + 0x64;                                             // 0x007084d4: addiu $v0, $t4, 0x64
    if (t7 >= 0) goto label_0x7084f0;                           // 0x007084d8: bgez $t7, 0x7084f0
    if (v1 != 0) t4 = v0;                                       // 0x007084dc: movn $t4, $v0, $v1
    t7 = t7 + 0x3c;                                             // 0x007084e0: addiu $t7, $t7, 0x3c
    goto label_0x708504;                                        // 0x007084e4: b 0x708504
    t3 = t3 + -1;                                               // 0x007084e8: addiu $t3, $t3, -1
    /* nop */                                                   // 0x007084ec: nop 
label_0x7084f0:
    v0 = (t7 < 0x3c) ? 1 : 0;                                   // 0x007084f0: slti $v0, $t7, 0x3c
    if (v0 != 0) goto label_0x708504;                           // 0x007084f4: bnez $v0, 0x708504
    /* nop */                                                   // 0x007084f8: nop 
    t7 = t7 + -0x3c;                                            // 0x007084fc: addiu $t7, $t7, -0x3c
    t3 = t3 + 1;                                                // 0x00708500: addiu $t3, $t3, 1
label_0x708504:
    if (t3 >= 0) goto label_0x708568;                           // 0x00708504: bgez $t3, 0x708568
    v0 = (t3 < 0x18) ? 1 : 0;                                   // 0x00708508: slti $v0, $t3, 0x18
    t2 = t2 + -1;                                               // 0x0070850c: addiu $t2, $t2, -1
    if (t2 > 0) goto label_0x708610;                            // 0x00708510: bgtz $t2, 0x708610
    t3 = t3 + 0x18;                                             // 0x00708514: addiu $t3, $t3, 0x18
    t1 = t1 + -1;                                               // 0x00708518: addiu $t1, $t1, -1
    if (t1 > 0) goto label_0x708530;                            // 0x0070851c: bgtz $t1, 0x708530
    v0 = t4 & 3;                                                // 0x00708520: andi $v0, $t4, 3
    t1 = t1 + 0xc;                                              // 0x00708524: addiu $t1, $t1, 0xc
    t4 = t4 + -1;                                               // 0x00708528: addiu $t4, $t4, -1
    v0 = t4 & 3;                                                // 0x0070852c: andi $v0, $t4, 3
label_0x708530:
    if (v0 != 0) goto label_0x708550;                           // 0x00708530: bnez $v0, 0x708550
    v0 = t1 << 2;                                               // 0x00708534: sll $v0, $t1, 2
    v0 = 2;                                                     // 0x00708538: addiu $v0, $zero, 2
    if (t1 != v0) goto label_0x708550;                          // 0x0070853c: bne $t1, $v0, 0x708550
    v0 = t1 << 2;                                               // 0x00708540: sll $v0, $t1, 2
    goto label_0x708610;                                        // 0x00708544: b 0x708610
    t2 = t2 + 0x1d;                                             // 0x00708548: addiu $t2, $t2, 0x1d
    /* nop */                                                   // 0x0070854c: nop 
label_0x708550:
    v1 = 0x74 << 16;                                            // 0x00708550: lui $v1, 0x74
    v1 = v1 + v0;                                               // 0x00708554: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x56a4);                            // 0x00708558: lw $v1, 0x56a4($v1)
    goto label_0x708610;                                        // 0x0070855c: b 0x708610
    t2 = t2 + v1;                                               // 0x00708560: addu $t2, $t2, $v1
    /* nop */                                                   // 0x00708564: nop 
label_0x708568:
    if (v0 != 0) goto label_0x708614;                           // 0x00708568: bnez $v0, 0x708614
    a0 = 1 << 16;                                               // 0x0070856c: lui $a0, 1
    v0 = t4 & 3;                                                // 0x00708570: andi $v0, $t4, 3
    t3 = t3 + -0x18;                                            // 0x00708574: addiu $t3, $t3, -0x18
    t2 = t2 + 1;                                                // 0x00708578: addiu $t2, $t2, 1
    if (v0 != 0) goto label_0x708590;                           // 0x0070857c: bnez $v0, 0x708590
    a0 = v0;                                                    // 0x00708580: move $a0, $v0
    v0 = 2;                                                     // 0x00708584: addiu $v0, $zero, 2
    if (t1 == v0) goto label_0x7085b8;                          // 0x00708588: beq $t1, $v0, 0x7085b8
    v0 = (t2 < 0x1e) ? 1 : 0;                                   // 0x0070858c: slti $v0, $t2, 0x1e
label_0x708590:
    v1 = t1 << 2;                                               // 0x00708590: sll $v1, $t1, 2
    v0 = 0x74 << 16;                                            // 0x00708594: lui $v0, 0x74
    v0 = v0 + v1;                                               // 0x00708598: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x56a4);                            // 0x0070859c: lw $v0, 0x56a4($v0)
    v0 = (v0 < t2) ? 1 : 0;                                     // 0x007085a0: slt $v0, $v0, $t2
    if (v0 != 0) goto label_0x7085c0;                           // 0x007085a4: bnez $v0, 0x7085c0
    /* nop */                                                   // 0x007085a8: nop 
    goto label_0x708614;                                        // 0x007085ac: b 0x708614
    a0 = 1 << 16;                                               // 0x007085b0: lui $a0, 1
    /* nop */                                                   // 0x007085b4: nop 
label_0x7085b8:
    if (v0 != 0) { a0 = 1 << 16; goto label_0x708614; }         // 0x007085b8: bnezl $v0, 0x708614
    /* (delay slot executed only when the branch above is taken) */  // 0x007085bc: lui $a0, 1
label_0x7085c0:
    if (a0 != 0) goto label_0x7085d4;                           // 0x007085c0: bnez $a0, 0x7085d4
    v0 = t1 << 2;                                               // 0x007085c4: sll $v0, $t1, 2
    v0 = 2;                                                     // 0x007085c8: addiu $v0, $zero, 2
    if (t1 == v0) goto label_0x7085e8;                          // 0x007085cc: beq $t1, $v0, 0x7085e8
    v0 = t1 << 2;                                               // 0x007085d0: sll $v0, $t1, 2
label_0x7085d4:
    v1 = 0x74 << 16;                                            // 0x007085d4: lui $v1, 0x74
    v1 = v1 + v0;                                               // 0x007085d8: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x56a4);                            // 0x007085dc: lw $v1, 0x56a4($v1)
    goto label_0x7085ec;                                        // 0x007085e0: b 0x7085ec
    t2 = t2 - v1;                                               // 0x007085e4: subu $t2, $t2, $v1
label_0x7085e8:
    t2 = t2 + -0x1d;                                            // 0x007085e8: addiu $t2, $t2, -0x1d
label_0x7085ec:
    t1 = t1 + 1;                                                // 0x007085ec: addiu $t1, $t1, 1
    v0 = (t1 < 0xd) ? 1 : 0;                                    // 0x007085f0: slti $v0, $t1, 0xd
    if (v0 != 0) goto label_0x708614;                           // 0x007085f4: bnez $v0, 0x708614
    a0 = 1 << 16;                                               // 0x007085f8: lui $a0, 1
    t4 = t4 + 1;                                                // 0x007085fc: addiu $t4, $t4, 1
    t1 = t1 + -0xc;                                             // 0x00708600: addiu $t1, $t1, -0xc
    v1 = (t4 < 0xaa) ? 1 : 0;                                   // 0x00708604: slti $v1, $t4, 0xaa
    if (v1 == 0) goto label_0x7086fc;                           // 0x00708608: beqz $v1, 0x7086fc
    v0 = 0x801;                                                 // 0x0070860c: addiu $v0, $zero, 0x801
label_0x708610:
    a0 = 1 << 16;                                               // 0x00708610: lui $a0, 1
label_0x708614:
    v1 = t3 << 3;                                               // 0x00708614: sll $v1, $t3, 3
    a0 = 0x00015180;  // a0 | 0x5180                            // 0x00708618: ori $a0, $a0, 0x5180
    v1 = v1 - t3;                                               // 0x0070861c: subu $v1, $v1, $t3
    a1 = lo = (uint64_t)t2 * a0; hi = high32;                   // 0x00708620: mult $a1, $t2, $a0
    v1 = v1 << 5;                                               // 0x00708624: sll $v1, $v1, 5
    v0 = t7 << 4;                                               // 0x00708628: sll $v0, $t7, 4
    v1 = v1 + t3;                                               // 0x0070862c: addu $v1, $v1, $t3
    v0 = v0 - t7;                                               // 0x00708630: subu $v0, $v0, $t7
    v1 = v1 << 4;                                               // 0x00708634: sll $v1, $v1, 4
    v0 = v0 << 2;                                               // 0x00708638: sll $v0, $v0, 2
    v1 = s0 + v1;                                               // 0x0070863c: addu $v1, $s0, $v1
    a1 = a1 - a0;                                               // 0x00708640: subu $a1, $a1, $a0
    a2 = (t1 < 2) ? 1 : 0;                                      // 0x00708644: slti $a2, $t1, 2
    v0 = v0 + a1;                                               // 0x00708648: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x0070864c: addu $v0, $v0, $v1
    if (a2 != 0) goto label_0x7086b0;                           // 0x00708650: bnez $a2, 0x7086b0
    *(uint32_t*)(t9) = v0;                                      // 0x00708654: sw $v0, 0($t9)
    a2 = 1 << 16;                                               // 0x00708658: lui $a2, 1
    a1 = 0x26 << 16;                                            // 0x0070865c: lui $a1, 0x26
    v0 = t1 << 2;                                               // 0x00708660: sll $v0, $t1, 2
    a3 = t4 & 3;                                                // 0x00708664: andi $a3, $t4, 3
    a0 = 0x74 << 16;                                            // 0x00708668: lui $a0, 0x74
    a0 = 0x007456a0;  // a0 + 0x56a0                            // 0x0070866c: addiu $a0, $a0, 0x56a0
    a0 = a0 + v0;                                               // 0x00708670: addu $a0, $a0, $v0
    t0 = 3;                                                     // 0x00708674: addiu $t0, $zero, 3
    a2 = 0x00015180;  // a2 | 0x5180                            // 0x00708678: ori $a2, $a2, 0x5180
    a1 = 0x00263b80;  // a1 | 0x3b80                            // 0x0070867c: ori $a1, $a1, 0x3b80
label_0x708680:
    if (a3 != 0) goto label_0x708690;                           // 0x00708680: bnez $a3, 0x708690
    v1 = *(int32_t*)(t9);                                       // 0x00708684: lw $v1, 0($t9)
    if (t1 == t0) { v0 = v1 + a1; goto label_0x70869c; }        // 0x00708688: beql $t1, $t0, 0x70869c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070868c: addu $v0, $v1, $a1
label_0x708690:
    v0 = *(int32_t*)(a0);                                       // 0x00708690: lw $v0, 0($a0)
    t2 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x00708694: mult $t2, $v0, $a2
    v0 = t2 + v1;                                               // 0x00708698: addu $v0, $t2, $v1
label_0x70869c:
    t1 = t1 + -1;                                               // 0x0070869c: addiu $t1, $t1, -1
    *(uint32_t*)(t9) = v0;                                      // 0x007086a0: sw $v0, 0($t9)
    v0 = (t1 < 2) ? 1 : 0;                                      // 0x007086a4: slti $v0, $t1, 2
    if (v0 == 0) goto label_0x708680;                           // 0x007086a8: beqz $v0, 0x708680
    a0 = a0 + -4;                                               // 0x007086ac: addiu $a0, $a0, -4
label_0x7086b0:
    v0 = (t4 < 0x47) ? 1 : 0;                                   // 0x007086b0: slti $v0, $t4, 0x47
    if (v0 != 0) goto label_0x7086fc;                           // 0x007086b4: bnez $v0, 0x7086fc
    v0 = 0;                                                     // 0x007086b8: move $v0, $zero
    a3 = 0x1e1 << 16;                                           // 0x007086bc: lui $a3, 0x1e1
    a2 = 0x1e2 << 16;                                           // 0x007086c0: lui $a2, 0x1e2
    a3 = 0x01e13380;  // a3 | 0x3380                            // 0x007086c4: ori $a3, $a3, 0x3380
    a2 = 0x01e28500;  // a2 | 0x8500                            // 0x007086c8: ori $a2, $a2, 0x8500
    /* nop */                                                   // 0x007086cc: nop 
label_0x7086d0:
    v1 = *(int32_t*)(t9);                                       // 0x007086d0: lw $v1, 0($t9)
    v0 = t4 + -1;                                               // 0x007086d4: addiu $v0, $t4, -1
    t4 = v0;                                                    // 0x007086d8: move $t4, $v0
    v0 = v0 & 3;                                                // 0x007086dc: andi $v0, $v0, 3
    a0 = v1 + a2;                                               // 0x007086e0: addu $a0, $v1, $a2
    v1 = v1 + a3;                                               // 0x007086e4: addu $v1, $v1, $a3
    if (v0 == 0) v1 = a0;                                       // 0x007086e8: movz $v1, $a0, $v0
    a1 = (t4 < 0x47) ? 1 : 0;                                   // 0x007086ec: slti $a1, $t4, 0x47
    if (a1 == 0) goto label_0x7086d0;                           // 0x007086f0: beqz $a1, 0x7086d0
    *(uint32_t*)(t9) = v1;                                      // 0x007086f4: sw $v1, 0($t9)
    v0 = 0;                                                     // 0x007086f8: move $v0, $zero
label_0x7086fc:
    s0 = *(int64_t*)(sp);                                       // 0x007086fc: ld $s0, 0($sp)
label_0x708700:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00708700: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00708704: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00708708: ld $s3, 0x18($sp)
    return;                                                     // 0x0070870c: jr $ra
    sp = sp + 0x20;                                             // 0x00708710: addiu $sp, $sp, 0x20
}