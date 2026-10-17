void func_00700308() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00700308: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x0070030c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00700310: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x00700314: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00700318: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0070031c: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00700320: sd $s1, 0x10($sp)
    s3 = 0;                                                     // 0x00700324: move $s3, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00700328: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0070032c: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00700330: sd $ra, 0x60($sp)
    s0 = 0;                                                     // 0x00700334: move $s0, $zero
    if (s1 != 0) goto label_0x700348;                           // 0x00700338: bnez $s1, 0x700348
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070033c: sd $s2, 0x20($sp)
    goto label_0x7003dc;                                        // 0x00700340: b 0x7003dc
    v0 = 0;                                                     // 0x00700344: move $v0, $zero
label_0x700348:
    s2 = 0;                                                     // 0x00700348: move $s2, $zero
    /* nop */                                                   // 0x0070034c: nop 
label_0x700350:
    if (s3 == 0) goto label_0x700388;                           // 0x00700350: beqz $s3, 0x700388
    a0 = 1;                                                     // 0x00700354: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00700358: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x0070035c: jal 0x6bf418
    a2 = 0x10;                                                  // 0x00700360: addiu $a2, $zero, 0x10
    if (s4 == 0) goto label_0x7003dc;                           // 0x00700364: beqz $s4, 0x7003dc
    s5 = v0;                                                    // 0x00700368: move $s5, $v0
    s2 = s4;                                                    // 0x0070036c: move $s2, $s4
    a1 = 1;                                                     // 0x00700370: addiu $a1, $zero, 1
    a0 = s2;                                                    // 0x00700374: move $a0, $s2
    a2 = s0;                                                    // 0x00700378: move $a2, $s0
    a3 = 0x10;                                                  // 0x0070037c: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x00700380: jal 0x6bf270
    t0 = 0;                                                     // 0x00700384: move $t0, $zero
label_0x700388:
    a0 = *(int32_t*)(s1);                                       // 0x00700388: lw $a0, 0($s1)
    func_006be2b0();  // 6be2b0                                 // 0x0070038c: jal 0x6be2b0
    a1 = s2;                                                    // 0x00700390: move $a1, $s2
    v1 = *(int64_t*)(s1);                                       // 0x00700394: ld $v1, 0($s1)
    a0 = -1;                                                    // 0x00700398: addiu $a0, $zero, -1
    a0 = (int64_t)a0 << 0x20;                                   // 0x0070039c: dsll32 $a0, $a0, 0
    v1 = v1 & a0;                                               // 0x007003a0: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x7003bc;                           // 0x007003a4: beqz $v1, 0x7003bc
    s0 = s0 + v0;                                               // 0x007003a8: addu $s0, $s0, $v0
    a0 = *(int16_t*)((s1) + 4);                                 // 0x007003ac: lh $a0, 4($s1)
    func_006bd0d0();  // 6bd0d0                                 // 0x007003b0: jal 0x6bd0d0
    a1 = s2;                                                    // 0x007003b4: move $a1, $s2
    s0 = s0 + v0;                                               // 0x007003b8: addu $s0, $s0, $v0
label_0x7003bc:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x007003bc: lw $a0, 8($s1)
    a1 = s2;                                                    // 0x007003c0: move $a1, $s2
    func_006c01a8();  // 6c01a8                                 // 0x007003c4: jal 0x6c01a8
    s3 = s3 + 1;                                                // 0x007003c8: addiu $s3, $s3, 1
    s0 = s0 + v0;                                               // 0x007003cc: addu $s0, $s0, $v0
    v0 = 1;                                                     // 0x007003d0: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x700350;                          // 0x007003d4: beq $s3, $v0, 0x700350
    v0 = s5;                                                    // 0x007003d8: move $v0, $s5
label_0x7003dc:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007003dc: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x007003e0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x007003e4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x007003e8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007003ec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x007003f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007003f4: ld $s0, 0($sp)
    return;                                                     // 0x007003f8: jr $ra
    sp = sp + 0x70;                                             // 0x007003fc: addiu $sp, $sp, 0x70
}