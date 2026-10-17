void func_005635c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005635c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005635c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005635c8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x90);                              // 0x005635cc: lh $v1, 0x90($a0)
    v0 = *(int16_t*)((a0) + 0x98);                              // 0x005635d0: lh $v0, 0x98($a0)
    v0 = v1 + v0;                                               // 0x005635d4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x90) = v0;                             // 0x005635d8: sh $v0, 0x90($a0)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x005635dc: lh $v1, 0x92($a0)
    v0 = *(int16_t*)((a0) + 0x9a);                              // 0x005635e0: lh $v0, 0x9a($a0)
    v0 = v1 + v0;                                               // 0x005635e4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x005635e8: sh $v0, 0x92($a0)
    v1 = *(int16_t*)((a0) + 0x94);                              // 0x005635ec: lh $v1, 0x94($a0)
    v0 = *(int16_t*)((a0) + 0x9c);                              // 0x005635f0: lh $v0, 0x9c($a0)
    v0 = v1 + v0;                                               // 0x005635f4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x94) = v0;                             // 0x005635f8: sh $v0, 0x94($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x005635fc: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00563600: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00563604: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00563608: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0056360c: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00563610: swc1 $f0, 0x4c($a0)
    FPU_F1 = *(float*)((a0) + 0xc0);  // Load float             // 0x00563614: lwc1 $f1, 0xc0($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00563618: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056361c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x00563620: swc1 $f0, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0xc4);  // Load float             // 0x00563624: lwc1 $f1, 0xc4($a0)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x00563628: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056362c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x00563630: swc1 $f0, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0xc8);  // Load float             // 0x00563634: lwc1 $f1, 0xc8($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00563638: lwc1 $f0, 0x40($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056363c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00563640: swc1 $f0, 0x40($a0)
    FPU_F1 = *(float*)((a0) + 0xcc);  // Load float             // 0x00563644: lwc1 $f1, 0xcc($a0)
    FPU_F0 = *(float*)((a0) + 0xc0);  // Load float             // 0x00563648: lwc1 $f0, 0xc0($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056364c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc0) = FPU_F0;  // Store float            // 0x00563650: swc1 $f0, 0xc0($a0)
    FPU_F1 = *(float*)((a0) + 0xd0);  // Load float             // 0x00563654: lwc1 $f1, 0xd0($a0)
    FPU_F0 = *(float*)((a0) + 0xc4);  // Load float             // 0x00563658: lwc1 $f0, 0xc4($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056365c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc4) = FPU_F0;  // Store float            // 0x00563660: swc1 $f0, 0xc4($a0)
    FPU_F1 = *(float*)((a0) + 0xd4);  // Load float             // 0x00563664: lwc1 $f1, 0xd4($a0)
    FPU_F0 = *(float*)((a0) + 0xc8);  // Load float             // 0x00563668: lwc1 $f0, 0xc8($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056366c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc8) = FPU_F0;  // Store float            // 0x00563670: swc1 $f0, 0xc8($a0)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x00563674: lh $v0, 0xc($a0)
    v0 = v0 + -1;                                               // 0x00563678: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x0056367c: sh $v0, 0xc($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00563680: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00563684: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5636c0;                           // 0x00563688: bgez $v0, 0x5636c0
    s0 = a0;                                                    // 0x0056368c: move $s0, $a0
    FPU_F2 = *(float*)((s0) + 0xf0);  // Load float             // 0x00563690: lwc1 $f2, 0xf0($s0)
    FPU_F1 = *(float*)((s0) + 0x214);  // Load float            // 0x00563694: lwc1 $f1, 0x214($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00563698: mtc1 $zero, $f0
    /* nop */                                                   // 0x0056369c: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005636a0: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005636a4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5636c0;                         // 0x005636a8: bc1f 0x5636c0
    *(float*)((s0) + 0x214) = FPU_F1;  // Store float           // 0x005636ac: swc1 $f1, 0x214($s0)
    *(float*)((s0) + 0x214) = FPU_F0;  // Store float           // 0x005636b0: swc1 $f0, 0x214($s0)
    v0 = 2;                                                     // 0x005636b4: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005636b8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005636bc: sb $zero, 1($s0)
label_0x5636c0:
    func_00627b00();  // 627b00                                 // 0x005636c0: jal 0x627b00
    a0 = s0;                                                    // 0x005636c4: move $a0, $s0
    a0 = s0 + 0x44;                                             // 0x005636c8: addiu $a0, $s0, 0x44
    a1 = s0 + 0x38;                                             // 0x005636cc: addiu $a1, $s0, 0x38
    a2 = sp + 0x30;                                             // 0x005636d0: addiu $a2, $sp, 0x30
    a3 = sp + 0x20;                                             // 0x005636d4: addiu $a3, $sp, 0x20
    t0 = 0;                                                     // 0x005636d8: move $t0, $zero
    t1 = 0;                                                     // 0x005636dc: move $t1, $zero
    func_0054bab0();  // 54bab0                                 // 0x005636e0: jal 0x54bab0
    t2 = sp + 0x3c;                                             // 0x005636e4: addiu $t2, $sp, 0x3c
    if (v0 == 0) goto label_0x5636f8;                           // 0x005636e8: beqz $v0, 0x5636f8
    v1 = 2;                                                     // 0x005636ec: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005636f0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005636f4: sb $zero, 1($s0)
label_0x5636f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005636f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005636fc: lq $s0, 0($sp)
    return;                                                     // 0x00563700: jr $ra
    sp = sp + 0x40;                                             // 0x00563704: addiu $sp, $sp, 0x40
}