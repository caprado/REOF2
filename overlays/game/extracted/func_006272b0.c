void func_006272b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006272b0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006272b4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006272b8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006272bc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006272c0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006272c4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006272c8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006272cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006272d0: sq $s1, 0x10($sp)
    if (a2 == 0) goto label_0x627408;                           // 0x006272d4: beqz $a2, 0x627408
    *(vec128_t*)(sp) = s0;                                      // 0x006272d8: sq $s0, 0($sp)
    if (s4 == 0) goto label_0x62740c;                           // 0x006272dc: beqz $s4, 0x62740c
    v0 = 0;                                                     // 0x006272e0: move $v0, $zero
    s2 = sp + 0xb8;                                             // 0x006272e4: addiu $s2, $sp, 0xb8
    s3 = sp + 0xb4;                                             // 0x006272e8: addiu $s3, $sp, 0xb4
    *(uint32_t*)(s2) = 0;                                       // 0x006272ec: sw $zero, 0($s2)
    v0 = 0x3f80 << 16;                                          // 0x006272f0: lui $v0, 0x3f80
    *(uint32_t*)(s3) = 0;                                       // 0x006272f4: sw $zero, 0($s3)
    s0 = sp + 0xbc;                                             // 0x006272f8: addiu $s0, $sp, 0xbc
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x006272fc: sw $zero, 0xb0($sp)
    s1 = sp + 0xc8;                                             // 0x00627300: addiu $s1, $sp, 0xc8
    *(uint32_t*)((sp) + 0xc4) = v0;                             // 0x00627304: sw $v0, 0xc4($sp)
    a3 = a2 + -1;                                               // 0x00627308: addiu $a3, $a2, -1
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x0062730c: sw $v0, 0xc0($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x00627310: sw $v0, 0($s0)
    *(uint16_t*)((sp) + 0xcc) = 0;                              // 0x00627314: sh $zero, 0xcc($sp)
    *(uint16_t*)((sp) + 0xca) = 0;                              // 0x00627318: sh $zero, 0xca($sp)
    *(uint16_t*)(s1) = 0;                                       // 0x0062731c: sh $zero, 0($s1)
    a2 = *(uint16_t*)((s5) + 0x206);                            // 0x00627320: lhu $a2, 0x206($s5)
    func_005641b0();  // 5641b0                                 // 0x00627324: jal 0x5641b0
    a1 = sp + 0xb0;                                             // 0x00627328: addiu $a1, $sp, 0xb0
    a0 = s5;                                                    // 0x0062732c: move $a0, $s5
    func_00564560();  // 564560                                 // 0x00627330: jal 0x564560
    a1 = s4;                                                    // 0x00627334: move $a1, $s4
    a1 = *(int32_t*)((s5) + 0x1f0);                             // 0x00627338: lw $a1, 0x1f0($s5)
    if (a1 == 0) goto label_0x62734c;                           // 0x0062733c: beqz $a1, 0x62734c
    a0 = sp + 0xb0;                                             // 0x00627340: addiu $a0, $sp, 0xb0
    func_001917f0();  // 1917f0                                 // 0x00627344: jal 0x1917f0
    /* nop */                                                   // 0x00627348: nop 
label_0x62734c:
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0062734c: lw $v1, 4($s4)
    v0 = 8 << 16;                                               // 0x00627350: lui $v0, 8
    v0 = v1 & v0;                                               // 0x00627354: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x627378;                           // 0x00627358: beqz $v0, 0x627378
    a1 = 0x31 << 16;                                            // 0x0062735c: lui $a1, 0x31
    a0 = sp + 0x70;                                             // 0x00627360: addiu $a0, $sp, 0x70
    func_001911e0();  // 1911e0                                 // 0x00627364: jal 0x1911e0
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x00627368: addiu $a1, $a1, 0x34f0
    a0 = sp + 0xb0;                                             // 0x0062736c: addiu $a0, $sp, 0xb0
    func_001917f0();  // 1917f0                                 // 0x00627370: jal 0x1917f0
    a1 = sp + 0x70;                                             // 0x00627374: addiu $a1, $sp, 0x70
label_0x627378:
    FPU_F1 = *(float*)((s5) + 0x44);  // Load float             // 0x00627378: lwc1 $f1, 0x44($s5)
    v0 = 1;                                                     // 0x0062737c: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x00627380: lwc1 $f0, 0xb0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00627384: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x24) = FPU_F0;  // Store float            // 0x00627388: swc1 $f0, 0x24($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0062738c: lwc1 $f0, 0($s3)
    FPU_F1 = *(float*)((s5) + 0x48);  // Load float             // 0x00627390: lwc1 $f1, 0x48($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00627394: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x28) = FPU_F0;  // Store float            // 0x00627398: swc1 $f0, 0x28($s4)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x0062739c: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s5) + 0x4c);  // Load float             // 0x006273a0: lwc1 $f1, 0x4c($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006273a4: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x2c) = FPU_F0;  // Store float            // 0x006273a8: swc1 $f0, 0x2c($s4)
    a2 = *(int16_t*)(s1);                                       // 0x006273ac: lh $a2, 0($s1)
    a1 = *(int16_t*)((s1) + 2);                                 // 0x006273b0: lh $a1, 2($s1)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x006273b4: lh $a0, 4($s1)
    v1 = *(int16_t*)((s1) + 6);                                 // 0x006273b8: lh $v1, 6($s1)
    *(uint16_t*)((s4) + 0x30) = a2;                             // 0x006273bc: sh $a2, 0x30($s4)
    *(uint16_t*)((s4) + 0x32) = a1;                             // 0x006273c0: sh $a1, 0x32($s4)
    *(uint16_t*)((s4) + 0x34) = a0;                             // 0x006273c4: sh $a0, 0x34($s4)
    *(uint16_t*)((s4) + 0x36) = v1;                             // 0x006273c8: sh $v1, 0x36($s4)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x006273cc: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x006273d0: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x006273d4: lwc1 $f0, 8($s0)
    *(float*)((s4) + 0x38) = FPU_F2;  // Store float            // 0x006273d8: swc1 $f2, 0x38($s4)
    *(float*)((s4) + 0x3c) = FPU_F1;  // Store float            // 0x006273dc: swc1 $f1, 0x3c($s4)
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006273e0: swc1 $f0, 0x40($s4)
    FPU_F0 = *(float*)((s5) + 0x208);  // Load float            // 0x006273e4: lwc1 $f0, 0x208($s5)
    *(float*)((s4) + 0xc) = FPU_F0;  // Store float             // 0x006273e8: swc1 $f0, 0xc($s4)
    FPU_F0 = *(float*)((s5) + 0x20c);  // Load float            // 0x006273ec: lwc1 $f0, 0x20c($s5)
    *(float*)((s4) + 0x10) = FPU_F0;  // Store float            // 0x006273f0: swc1 $f0, 0x10($s4)
    FPU_F0 = *(float*)((s5) + 0x210);  // Load float            // 0x006273f4: lwc1 $f0, 0x210($s5)
    *(float*)((s4) + 0x14) = FPU_F0;  // Store float            // 0x006273f8: swc1 $f0, 0x14($s4)
    *(uint32_t*)((s4) + 0x20) = 0;                              // 0x006273fc: sw $zero, 0x20($s4)
    goto label_0x62740c;                                        // 0x00627400: b 0x62740c
    *(uint32_t*)((s4) + 0x1c) = 0;                              // 0x00627404: sw $zero, 0x1c($s4)
label_0x627408:
    v0 = 0;                                                     // 0x00627408: move $v0, $zero
label_0x62740c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0062740c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00627410: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00627414: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627418: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0062741c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627420: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627424: lq $s0, 0($sp)
    return;                                                     // 0x00627428: jr $ra
    sp = sp + 0xd0;                                             // 0x0062742c: addiu $sp, $sp, 0xd0
}