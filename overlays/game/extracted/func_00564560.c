void func_00564560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00564560: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00564564: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00564568: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0056456c: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x00564570: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00564574: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00564578: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0056457c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00564580: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00564584: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00564588: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0056458c: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0x1f4);                             // 0x00564590: lw $a2, 0x1f4($a0)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x00564594: lbu $v1, 1($a1)
    a0 = *(uint16_t*)((a1) + 2);                                // 0x00564598: lhu $a0, 2($a1)
    s3 = *(int32_t*)((a2) + 0x18);                              // 0x0056459c: lw $s3, 0x18($a2)
    v1 = v1 << 1;                                               // 0x005645a0: sll $v1, $v1, 1
    s4 = *(int32_t*)((a2) + 0x1c);                              // 0x005645a4: lw $s4, 0x1c($a2)
    a0 = a0 << 5;                                               // 0x005645a8: sll $a0, $a0, 5
    a0 = a0 + s3;                                               // 0x005645ac: addu $a0, $a0, $s3
    v1 = v1 + a0;                                               // 0x005645b0: addu $v1, $v1, $a0
    a0 = *(int16_t*)((v1) + 0x1024);                            // 0x005645b4: lh $a0, 0x1024($v1)
    v1 = a0 << 3;                                               // 0x005645b8: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x005645bc: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005645c0: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x005645c4: addu $v1, $v1, $a0
    goto label_0x56463c;                                        // 0x005645c8: b 0x56463c
    s1 = v1 << 3;                                               // 0x005645cc: sll $s1, $v1, 3
label_0x5645d0:
    a1 = *(int32_t*)((s4) + 4);                                 // 0x005645d0: lw $a1, 4($s4)
    a0 = a0 + s0;                                               // 0x005645d4: addu $a0, $a0, $s0
    v1 = 0xb;                                                   // 0x005645d8: addiu $v1, $zero, 0xb
    a0 = *(int32_t*)((a0) + 8);                                 // 0x005645dc: lw $a0, 8($a0)
    a2 = s4 + a1;                                               // 0x005645e0: addu $a2, $s4, $a1
    a0 = a0 << 3;                                               // 0x005645e4: sll $a0, $a0, 3
    a2 = a2 + a0;                                               // 0x005645e8: addu $a2, $a2, $a0
    a0 = *(int32_t*)(a2);                                       // 0x005645ec: lw $a0, 0($a2)
    a1 = *(int16_t*)((a2) + 6);                                 // 0x005645f0: lh $a1, 6($a2)
    if (a1 == v1) goto label_0x564604;                          // 0x005645f4: beq $a1, $v1, 0x564604
    a0 = s4 + a0;                                               // 0x005645f8: addu $a0, $s4, $a0
    goto label_0x56463c;                                        // 0x005645fc: b 0x56463c
    s2 = s2 + 1;                                                // 0x00564600: addiu $s2, $s2, 1
label_0x564604:
    a1 = *(int16_t*)((s6) + 0x10);                              // 0x00564604: lh $a1, 0x10($s6)
    func_005648e0();  // 5648e0                                 // 0x00564608: jal 0x5648e0
    a2 = *(int16_t*)((a2) + 4);                                 // 0x0056460c: lh $a2, 4($a2)
    a0 = 0x4180 << 16;                                          // 0x00564610: lui $a0, 0x4180
    v1 = s5 + s0;                                               // 0x00564614: addu $v1, $s5, $s0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00564618: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056461c: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00564620: div.s $f0, $f0, $f2
    a0 = 0x3f80 << 16;                                          // 0x00564624: lui $a0, 0x3f80
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00564628: mtc1 $a0, $f1
    /* nop */                                                   // 0x0056462c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00564630: sub.s $f0, $f1, $f0
    *(float*)((v1) + 0x50) = FPU_F0;  // Store float            // 0x00564634: swc1 $f0, 0x50($v1)
    s2 = s2 + 1;                                                // 0x00564638: addiu $s2, $s2, 1
label_0x56463c:
    v1 = *(int32_t*)((s3) + 0x808);                             // 0x0056463c: lw $v1, 0x808($s3)
    a0 = s1 + v1;                                               // 0x00564640: addu $a0, $s1, $v1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00564644: lw $v1, 4($a0)
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x00564648: sltu $v1, $s2, $v1
    if (v1 != 0) goto label_0x5645d0;                           // 0x0056464c: bnez $v1, 0x5645d0
    s0 = s2 << 2;                                               // 0x00564650: sll $s0, $s2, 2
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00564654: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00564658: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0056465c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00564660: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00564664: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00564668: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056466c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00564670: lq $s0, 0($sp)
    return;                                                     // 0x00564674: jr $ra
    sp = sp + 0x80;                                             // 0x00564678: addiu $sp, $sp, 0x80
}