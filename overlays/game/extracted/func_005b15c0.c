void func_005b15c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005b15c0: addiu $sp, $sp, -0x70
    v0 = 0x40a0 << 16;                                          // 0x005b15c4: lui $v0, 0x40a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b15c8: sd $ra, 0x10($sp)
    v1 = sp + 0x60;                                             // 0x005b15cc: addiu $v1, $sp, 0x60
    *(vec128_t*)(sp) = s0;                                      // 0x005b15d0: sq $s0, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b15d4: mtc1 $v0, $f0
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x005b15d8: lwc1 $f3, 0x38($a0)
    s0 = a0;                                                    // 0x005b15dc: move $s0, $a0
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x005b15e0: lwc1 $f2, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x005b15e4: lwc1 $f1, 0x40($a0)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x005b15e8: swc1 $f3, 0($v1)
    a0 = sp + 0x20;                                             // 0x005b15ec: addiu $a0, $sp, 0x20
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x005b15f0: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x005b15f4: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x005b15f8: lwc1 $f1, 0x64($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b15fc: add.s $f0, $f1, $f0
    func_0018fba0();  // 18fba0                                 // 0x005b1600: jal 0x18fba0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x005b1604: swc1 $f0, 0x64($sp)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005b1608: lh $a1, 0x92($s0)
    a0 = 0x4000;                                                // 0x005b160c: addiu $a0, $zero, 0x4000
    a2 = 0;                                                     // 0x005b1610: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005b1614: jal 0x343310
    a3 = sp + 0x20;                                             // 0x005b1618: addiu $a3, $sp, 0x20
    v0 = 1 << 16;                                               // 0x005b161c: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b1620: lui $t2, 0x63
    a0 = sp + 0x20;                                             // 0x005b1624: addiu $a0, $sp, 0x20
    a1 = sp + 0x60;                                             // 0x005b1628: addiu $a1, $sp, 0x60
    a2 = 0xff;                                                  // 0x005b162c: addiu $a2, $zero, 0xff
    a3 = 0x74;                                                  // 0x005b1630: addiu $a3, $zero, 0x74
    t0 = 0;                                                     // 0x005b1634: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1638: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b163c: jal 0x627180
    t2 = 0x00628200;  // t2 + -0x7e00                           // 0x005b1640: addiu $t2, $t2, -0x7e00
    if (v0 == 0) goto label_0x5b1668;                           // 0x005b1644: beqz $v0, 0x5b1668
    /* nop */                                                   // 0x005b1648: nop 
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x005b164c: sb $zero, 4($v0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b1650: mtc1 $zero, $f13
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x005b1654: sw $s0, 0x24($v0)
    a0 = v0;                                                    // 0x005b1658: move $a0, $v0
    FPU_F12 = *(float*)((gp) + -0x7f40);  // Load float         // 0x005b165c: lwc1 $f12, -0x7f40($gp)
    func_00627b60();  // 627b60                                 // 0x005b1660: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x005b1664: mov.s $f14, $f13
label_0x5b1668:
    v0 = 1 << 16;                                               // 0x005b1668: lui $v0, 1
    a0 = 0;                                                     // 0x005b166c: move $a0, $zero
    a1 = sp + 0x60;                                             // 0x005b1670: addiu $a1, $sp, 0x60
    a2 = 0;                                                     // 0x005b1674: move $a2, $zero
    a3 = 0x72;                                                  // 0x005b1678: addiu $a3, $zero, 0x72
    t0 = 0;                                                     // 0x005b167c: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b1680: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1684: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x5b16a8;                           // 0x005b1688: beqz $v0, 0x5b16a8
    v1 = 1;                                                     // 0x005b168c: addiu $v1, $zero, 1
    a0 = v0;                                                    // 0x005b1690: move $a0, $v0
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x005b1694: sb $v1, 4($v0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b1698: mtc1 $zero, $f13
    FPU_F12 = *(float*)((gp) + -0x7f40);  // Load float         // 0x005b169c: lwc1 $f12, -0x7f40($gp)
    func_00627b60();  // 627b60                                 // 0x005b16a0: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x005b16a4: mov.s $f14, $f13
label_0x5b16a8:
    v0 = 1 << 16;                                               // 0x005b16a8: lui $v0, 1
    a0 = 0;                                                     // 0x005b16ac: move $a0, $zero
    a1 = sp + 0x60;                                             // 0x005b16b0: addiu $a1, $sp, 0x60
    a2 = 0;                                                     // 0x005b16b4: move $a2, $zero
    a3 = 0x73;                                                  // 0x005b16b8: addiu $a3, $zero, 0x73
    t0 = 0;                                                     // 0x005b16bc: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b16c0: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b16c4: ori $t1, $v0, 0xa193
    a0 = v0;                                                    // 0x005b16c8: move $a0, $v0
    if (a0 == 0) goto label_0x5b16ec;                           // 0x005b16cc: beqz $a0, 0x5b16ec
    /* nop */                                                   // 0x005b16d0: nop 
    v0 = 2;                                                     // 0x005b16d4: addiu $v0, $zero, 2
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x005b16d8: sb $v0, 4($a0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b16dc: mtc1 $zero, $f13
    FPU_F12 = *(float*)((gp) + -0x7f40);  // Load float         // 0x005b16e0: lwc1 $f12, -0x7f40($gp)
    func_00627b60();  // 627b60                                 // 0x005b16e4: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x005b16e8: mov.s $f14, $f13
label_0x5b16ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b16ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b16f0: lq $s0, 0($sp)
    return;                                                     // 0x005b16f4: jr $ra
    sp = sp + 0x70;                                             // 0x005b16f8: addiu $sp, $sp, 0x70
}