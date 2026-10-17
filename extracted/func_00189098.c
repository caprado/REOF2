void func_00189098() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00189098: addiu $sp, $sp, -0x60
    t2 = 0x28 << 16;                                            // 0x0018909c: lui $t2, 0x28
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001890a0: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x001890a4: sd $s3, 0x40($sp)
    s0 = 0x002812c0;  // t2 + 0x12c0                            // 0x001890a8: addiu $s0, $t2, 0x12c0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x001890ac: sd $s2, 0x30($sp)
    s3 = t1;                                                    // 0x001890b0: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x001890b4: sd $s1, 0x20($sp)
    s2 = t0;                                                    // 0x001890b8: move $s2, $t0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001890bc: sd $ra, 0x50($sp)
    s1 = a2;                                                    // 0x001890c0: move $s1, $a2
    g_002812c0 = a0;  // Global at 0x002812c0                   // 0x001890c4: sw $a0, 0x12c0($t2)
    g_002812c4 = a1;  // Global at 0x002812c4                   // 0x001890c8: sw $a1, 4($s0)
    v0 = *(int32_t*)(s1);                                       // 0x001890cc: lw $v0, 0($s1)
    g_002812c8 = v0;  // Global at 0x002812c8                   // 0x001890d0: sw $v0, 8($s0)
    v1 = *(int32_t*)(s2);                                       // 0x001890d4: lw $v1, 0($s2)
    g_002812cc = v1;  // Global at 0x002812cc                   // 0x001890d8: sw $v1, 0xc($s0)
    v0 = *(int32_t*)(s1);                                       // 0x001890dc: lw $v0, 0($s1)
    if (v0 <= 0) goto label_0x189120;                           // 0x001890e0: blez $v0, 0x189120
    a1 = 0;                                                     // 0x001890e4: move $a1, $zero
    a2 = 0x002812d0;  // s0 + 0x10                              // 0x001890e8: addiu $a2, $s0, 0x10
    t0 = 0x28 << 16;                                            // 0x001890ec: lui $t0, 0x28
    v0 = a3 + a1;                                               // 0x001890f0: addu $v0, $a3, $a1
    /* nop */                                                   // 0x001890f4: nop 
label_0x1890f8:
    a0 = a2 + a1;                                               // 0x001890f8: addu $a0, $a2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x001890fc: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x00189100: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x00189104: sb $v1, 0($a0)
    v0 = *(int32_t*)(s1);                                       // 0x00189108: lw $v0, 0($s1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x0018910c: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x1890f8;                           // 0x00189110: bnez $v0, 0x1890f8
    v0 = a3 + a1;                                               // 0x00189114: addu $v0, $a3, $a1
    goto label_0x189128;                                        // 0x00189118: b 0x189128
    a3 = t2 + 0x12c0;                                           // 0x0018911c: addiu $a3, $t2, 0x12c0
label_0x189120:
    t0 = 0x28 << 16;                                            // 0x00189120: lui $t0, 0x28
    a3 = 0x002812c0;  // t2 + 0x12c0                            // 0x00189124: addiu $a3, $t2, 0x12c0
label_0x189128:
    a1 = 0x8000 << 16;                                          // 0x00189128: lui $a1, 0x8000
    a0 = t0 + 0x1248;                                           // 0x0018912c: addiu $a0, $t0, 0x1248
    *(uint32_t*)(sp) = 0;                                       // 0x00189130: sw $zero, 0($sp)
    a1 = 0x80001318;  // a1 | 0x1318                            // 0x00189134: ori $a1, $a1, 0x1318
    a2 = 0;                                                     // 0x00189138: move $a2, $zero
    t0 = 0x280;                                                 // 0x0018913c: addiu $t0, $zero, 0x280
    t1 = a3;                                                    // 0x00189140: move $t1, $a3
    t2 = 0x280;                                                 // 0x00189144: addiu $t2, $zero, 0x280
    func_001176a8();  // 1176a8                                 // 0x00189148: jal 0x1176a8
    t3 = 0;                                                     // 0x0018914c: move $t3, $zero
    if (v0 >= 0) { v0 = *(int32_t*)((s0) + 0x410); goto label_0x18916c; }  // 0x00189150: bgezl $v0, 0x18916c
    /* (delay slot executed only when the branch above is taken) */  // 0x00189154: lw $v0, 0x410($s0)
    a0 = 0x23 << 16;                                            // 0x00189158: lui $a0, 0x23
    func_001896c8();  // 1896c8                                 // 0x0018915c: jal 0x1896c8
    a0 = 0x0022a1b0;  // a0 + -0x5e50                           // 0x00189160: addiu $a0, $a0, -0x5e50
    goto label_0x1891c4;                                        // 0x00189164: b 0x1891c4
    v0 = 0;                                                     // 0x00189168: move $v0, $zero
label_0x18916c:
    if (v0 < 0) goto label_0x1891c8;                            // 0x0018916c: bltz $v0, 0x1891c8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00189170: ld $ra, 0x50($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00189174: lw $v0, 8($s0)
    *(uint32_t*)(s1) = v0;                                      // 0x00189178: sw $v0, 0($s1)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0018917c: lw $v1, 0xc($s0)
    *(uint32_t*)(s2) = v1;                                      // 0x00189180: sw $v1, 0($s2)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00189184: lw $v0, 0xc($s0)
    if (v0 <= 0) goto label_0x1891c0;                           // 0x00189188: blez $v0, 0x1891c0
    a1 = 0;                                                     // 0x0018918c: move $a1, $zero
    a2 = s0 + 0x210;                                            // 0x00189190: addiu $a2, $s0, 0x210
    v0 = a2 + a1;                                               // 0x00189194: addu $v0, $a2, $a1
label_0x189198:
    a0 = s3 + a1;                                               // 0x00189198: addu $a0, $s3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0018919c: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x001891a0: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x001891a4: sb $v1, 0($a0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x001891a8: lw $v0, 0xc($s0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x001891ac: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x189198;                           // 0x001891b0: bnez $v0, 0x189198
    v0 = a2 + a1;                                               // 0x001891b4: addu $v0, $a2, $a1
    goto label_0x1891c4;                                        // 0x001891b8: b 0x1891c4
    v0 = *(int32_t*)((s0) + 0x410);                             // 0x001891bc: lw $v0, 0x410($s0)
label_0x1891c0:
    v0 = *(int32_t*)((s0) + 0x410);                             // 0x001891c0: lw $v0, 0x410($s0)
label_0x1891c4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001891c4: ld $ra, 0x50($sp)
label_0x1891c8:
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x001891c8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001891cc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x001891d0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001891d4: ld $s0, 0x10($sp)
    return;                                                     // 0x001891d8: jr $ra
    sp = sp + 0x60;                                             // 0x001891dc: addiu $sp, $sp, 0x60
}