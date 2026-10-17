void func_00605260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605260: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605264: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00605268: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0060526c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x605290;                           // 0x00605270: bnez $v0, 0x605290
    s0 = a0;                                                    // 0x00605274: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00605278: jal 0x623e60
    /* nop */                                                   // 0x0060527c: nop 
    if (v0 == 0) goto label_0x605290;                           // 0x00605280: beqz $v0, 0x605290
    /* nop */                                                   // 0x00605284: nop 
    goto label_0x605324;                                        // 0x00605288: b 0x605324
    v0 = 1;                                                     // 0x0060528c: addiu $v0, $zero, 1
label_0x605290:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00605290: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x00605294: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6052e8;                          // 0x00605298: beq $v1, $v0, 0x6052e8
    v0 = 2;                                                     // 0x0060529c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6052b0;                          // 0x006052a0: beq $v1, $v0, 0x6052b0
    /* nop */                                                   // 0x006052a4: nop 
    goto label_0x605324;                                        // 0x006052a8: b 0x605324
    v0 = 0;                                                     // 0x006052ac: move $v0, $zero
label_0x6052b0:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x006052b0: lw $v1, 0xf90($s0)
    v0 = v1 & 0x20;                                             // 0x006052b4: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x6052d0;                           // 0x006052b8: beqz $v0, 0x6052d0
    v0 = 5;                                                     // 0x006052bc: addiu $v0, $zero, 5
    v0 = v1 & 0x440;                                            // 0x006052c0: andi $v0, $v1, 0x440
    if (v0 != 0) goto label_0x605320;                           // 0x006052c4: bnez $v0, 0x605320
    /* nop */                                                   // 0x006052c8: nop 
    v0 = 5;                                                     // 0x006052cc: addiu $v0, $zero, 5
label_0x6052d0:
    a0 = s0;                                                    // 0x006052d0: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006052d4: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x006052d8: jal 0x65d140
    a1 = 1;                                                     // 0x006052dc: addiu $a1, $zero, 1
    goto label_0x605320;                                        // 0x006052e0: b 0x605320
    /* nop */                                                   // 0x006052e4: nop 
label_0x6052e8:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x006052e8: lw $v1, 0xf90($s0)
    v0 = v1 & 0x20;                                             // 0x006052ec: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x605300;                           // 0x006052f0: beqz $v0, 0x605300
    v0 = v1 & 0x440;                                            // 0x006052f4: andi $v0, $v1, 0x440
    if (v0 != 0) goto label_0x605320;                           // 0x006052f8: bnez $v0, 0x605320
    /* nop */                                                   // 0x006052fc: nop 
label_0x605300:
    v1 = 2;                                                     // 0x00605300: addiu $v1, $zero, 2
    v0 = 0x13;                                                  // 0x00605304: addiu $v0, $zero, 0x13
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00605308: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060530c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00605310: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00605314: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00605318: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060531c: sb $zero, 0xb($s0)
label_0x605320:
    v0 = 0;                                                     // 0x00605320: move $v0, $zero
label_0x605324:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605324: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00605328: lq $s0, 0($sp)
    return;                                                     // 0x0060532c: jr $ra
    sp = sp + 0x20;                                             // 0x00605330: addiu $sp, $sp, 0x20
}