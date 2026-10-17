void func_005477d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005477d0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005477d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005477d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005477dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005477e0: move $s1, $a0
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x005477e4: lh $v1, 0x10($s1)
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x005477e8: lw $a0, 0x28($a0)
    if (v1 != 0) goto label_0x547808;                           // 0x005477ec: bnez $v1, 0x547808
    s0 = a1;                                                    // 0x005477f0: move $s0, $a1
    a1 = *(int16_t*)((s1) + 0x12);                              // 0x005477f4: lh $a1, 0x12($s1)
    if (a1 == 0) goto label_0x547808;                           // 0x005477f8: beqz $a1, 0x547808
    a2 = s0;                                                    // 0x005477fc: move $a2, $s0
    func_006296b0();  // 6296b0                                 // 0x00547800: jal 0x6296b0
    /* nop */                                                   // 0x00547804: nop 
label_0x547808:
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x00547808: lbu $v1, 0xb($s1)
    if (v1 != 0) goto label_0x5478d8;                           // 0x0054780c: bnez $v1, 0x5478d8
    a0 = sp + 0x70;                                             // 0x00547810: addiu $a0, $sp, 0x70
    func_0018fe90();  // 18fe90                                 // 0x00547814: jal 0x18fe90
    a1 = s1 + 0x50;                                             // 0x00547818: addiu $a1, $s1, 0x50
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x0054781c: lwc1 $f3, 0($s0)
    v0 = 0x41f0 << 16;                                          // 0x00547820: lui $v0, 0x41f0
    FPU_F2 = *(float*)((s0) + 4);  // Load float                // 0x00547824: lwc1 $f2, 4($s0)
    a1 = sp + 0x50;                                             // 0x00547828: addiu $a1, $sp, 0x50
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0054782c: lwc1 $f1, 8($s0)
    a0 = sp + 0x40;                                             // 0x00547830: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00547834: mtc1 $v0, $f0
    a2 = sp + 0x70;                                             // 0x00547838: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x0054783c: addiu $a3, $sp, 0x60
    t0 = 0;                                                     // 0x00547840: move $t0, $zero
    t1 = 0;                                                     // 0x00547844: move $t1, $zero
    t2 = sp + 0x7c;                                             // 0x00547848: addiu $t2, $sp, 0x7c
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x0054784c: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x00547850: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00547854: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x00547858: lwc1 $f3, 0($s0)
    FPU_F2 = *(float*)((s0) + 4);  // Load float                // 0x0054785c: lwc1 $f2, 4($s0)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x00547860: lwc1 $f1, 8($s0)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00547864: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00547868: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0054786c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x00547870: lwc1 $f1, 0x54($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00547874: sub.s $f0, $f1, $f0
    func_0054bab0();  // 54bab0                                 // 0x00547878: jal 0x54bab0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0054787c: swc1 $f0, 0x54($sp)
    if (v0 == 0) goto label_0x5478d8;                           // 0x00547880: beqz $v0, 0x5478d8
    v1 = 1;                                                     // 0x00547884: addiu $v1, $zero, 1
    v0 = 0x4040 << 16;                                          // 0x00547888: lui $v0, 0x4040
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x0054788c: sb $v1, 0xb($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00547890: mtc1 $v0, $f1
    FPU_F0 = *(float*)((sp) + 0x74);  // Load float             // 0x00547894: lwc1 $f0, 0x74($sp)
    a0 = 0;                                                     // 0x00547898: move $a0, $zero
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0054789c: lwc1 $f2, 0($s0)
    v0 = 1 << 16;                                               // 0x005478a0: lui $v0, 1
    a1 = sp + 0x30;                                             // 0x005478a4: addiu $a1, $sp, 0x30
    a2 = 0 | 0xffff;                                            // 0x005478a8: ori $a2, $zero, 0xffff
    a3 = 0x6a;                                                  // 0x005478ac: addiu $a3, $zero, 0x6a
    t0 = 0;                                                     // 0x005478b0: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005478b4: ori $t1, $v0, 0xa193
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005478b8: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x30) = FPU_F2;  // Store float            // 0x005478bc: swc1 $f2, 0x30($sp)
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005478c0: swc1 $f0, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x005478c4: lwc1 $f0, 8($s0)
    func_00627170();  // 627170                                 // 0x005478c8: jal 0x627170
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005478cc: swc1 $f0, 0x38($sp)
    v1 = 1;                                                     // 0x005478d0: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005478d4: sb $v1, 0xa($s1)
label_0x5478d8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005478d8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005478dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005478e0: lq $s0, 0($sp)
    return;                                                     // 0x005478e4: jr $ra
    sp = sp + 0x80;                                             // 0x005478e8: addiu $sp, $sp, 0x80
}