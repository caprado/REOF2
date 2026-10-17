void func_005647b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005647b0: addiu $sp, $sp, -0x70
    v1 = a3 << 3;                                               // 0x005647b4: sll $v1, $a3, 3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005647b8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005647bc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005647c0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005647c4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005647c8: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005647cc: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005647d0: sq $s2, 0x20($sp)
    a1 = a2 & 0xffff;                                           // 0x005647d4: andi $a1, $a2, 0xffff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005647d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005647dc: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0x1f4);                             // 0x005647e0: lw $a2, 0x1f4($a0)
    s0 = 0;                                                     // 0x005647e4: move $s0, $zero
    s3 = *(int32_t*)((a2) + 0x1c);                              // 0x005647e8: lw $s3, 0x1c($a2)
    a0 = a1 << 2;                                               // 0x005647ec: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x005647f0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005647f4: sll $a0, $a0, 2
    a0 = s3 + a0;                                               // 0x005647f8: addu $a0, $s3, $a0
    a0 = *(int32_t*)((a0) + 8);                                 // 0x005647fc: lw $a0, 8($a0)
    s2 = s3 + a0;                                               // 0x00564800: addu $s2, $s3, $a0
    s2 = s2 + v1;                                               // 0x00564804: addu $s2, $s2, $v1
    v1 = *(int32_t*)(s2);                                       // 0x00564808: lw $v1, 0($s2)
    goto label_0x5648a8;                                        // 0x0056480c: b 0x5648a8
    s1 = s3 + v1;                                               // 0x00564810: addu $s1, $s3, $v1
label_0x564814:
    a0 = *(int32_t*)(s1);                                       // 0x00564814: lw $a0, 0($s1)
    v1 = 0xa;                                                   // 0x00564818: addiu $v1, $zero, 0xa
    a1 = *(int16_t*)((s1) + 6);                                 // 0x0056481c: lh $a1, 6($s1)
    if (a1 == v1) goto label_0x564870;                          // 0x00564820: beq $a1, $v1, 0x564870
    a0 = s3 + a0;                                               // 0x00564824: addu $a0, $s3, $a0
    v1 = 9;                                                     // 0x00564828: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x56483c;                          // 0x0056482c: beq $a1, $v1, 0x56483c
    /* nop */                                                   // 0x00564830: nop 
    goto label_0x5648a4;                                        // 0x00564834: b 0x5648a4
    s0 = s0 + 1;                                                // 0x00564838: addiu $s0, $s0, 1
label_0x56483c:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x0056483c: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x00564840: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x00564844: lh $a1, 0x10($s5)
    v0 = 0x4580 << 16;                                          // 0x00564848: lui $v0, 0x4580
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0056484c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00564850: nop 
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x00564854: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x00564858: nop 
    /* nop */                                                   // 0x0056485c: nop 
    func_00191fb0();  // 191fb0                                 // 0x00564860: jal 0x191fb0
    /* nop */                                                   // 0x00564864: nop 
    goto label_0x5648a0;                                        // 0x00564868: b 0x5648a0
    *(float*)((s4) + 0x1c) = FPU_F0;  // Store float            // 0x0056486c: swc1 $f0, 0x1c($s4)
label_0x564870:
    a2 = *(int16_t*)((s1) + 4);                                 // 0x00564870: lh $a2, 4($s1)
    func_005648e0();  // 5648e0                                 // 0x00564874: jal 0x5648e0
    a1 = *(int16_t*)((s5) + 0x10);                              // 0x00564878: lh $a1, 0x10($s5)
    v0 = 0x4580 << 16;                                          // 0x0056487c: lui $v0, 0x4580
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00564880: mtc1 $v0, $f1
    /* nop */                                                   // 0x00564884: nop 
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x00564888: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x0056488c: nop 
    /* nop */                                                   // 0x00564890: nop 
    func_00191fb0();  // 191fb0                                 // 0x00564894: jal 0x191fb0
    /* nop */                                                   // 0x00564898: nop 
    *(float*)((s4) + 0x20) = FPU_F0;  // Store float            // 0x0056489c: swc1 $f0, 0x20($s4)
label_0x5648a0:
    s0 = s0 + 1;                                                // 0x005648a0: addiu $s0, $s0, 1
label_0x5648a4:
    s1 = s1 + 8;                                                // 0x005648a4: addiu $s1, $s1, 8
label_0x5648a8:
    v1 = *(uint8_t*)((s2) + 7);                                 // 0x005648a8: lbu $v1, 7($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005648ac: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x564814;                           // 0x005648b0: bnez $v1, 0x564814
    /* nop */                                                   // 0x005648b4: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005648b8: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005648bc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005648c0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005648c4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005648c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005648cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005648d0: lq $s0, 0($sp)
    return;                                                     // 0x005648d4: jr $ra
    sp = sp + 0x70;                                             // 0x005648d8: addiu $sp, $sp, 0x70
}