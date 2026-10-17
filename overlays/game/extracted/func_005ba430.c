void func_005ba430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x005ba430: addiu $sp, $sp, -0xd0
    v0 = (int64_t)a3 << 0x30;                                   // 0x005ba434: dsll32 $v0, $a3, 0x10
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005ba438: sd $ra, 0x50($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ba43c: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005ba440: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ba444: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ba448: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005ba44c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ba450: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005ba454: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005ba458: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005ba45c: move $s1, $a2
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x005ba460: lh $v1, 0x92($a0)
    s0 = *(int16_t*)((a0) + 0x90);                              // 0x005ba464: lh $s0, 0x90($a0)
    v0 = v1 + v0;                                               // 0x005ba468: addu $v0, $v1, $v0
    s4 = (int64_t)v0 << 0x30;                                   // 0x005ba46c: dsll32 $s4, $v0, 0x10
    a0 = sp + 0x60;                                             // 0x005ba470: addiu $a0, $sp, 0x60
    *(float*)((sp) + 0xb8) = FPU_F12;  // Store float           // 0x005ba474: swc1 $f12, 0xb8($sp)
    s4 = (int64_t)s4 >> 0x30;                                   // 0x005ba478: dsra32 $s4, $s4, 0x10
    *(uint32_t*)((sp) + 0xb4) = 0;                              // 0x005ba47c: sw $zero, 0xb4($sp)
    func_0018fba0();  // 18fba0                                 // 0x005ba480: jal 0x18fba0
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x005ba484: sw $zero, 0xb0($sp)
    a0 = (int64_t)s0 << 0x30;                                   // 0x005ba488: dsll32 $a0, $s0, 0x10
    a1 = (int64_t)s4 << 0x30;                                   // 0x005ba48c: dsll32 $a1, $s4, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005ba490: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ba494: dsra32 $a1, $a1, 0x10
    a2 = 0;                                                     // 0x005ba498: move $a2, $zero
    func_00343210();  // 343210                                 // 0x005ba49c: jal 0x343210
    a3 = sp + 0x60;                                             // 0x005ba4a0: addiu $a3, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x005ba4a4: addiu $a0, $sp, 0xa0
    a1 = sp + 0xb0;                                             // 0x005ba4a8: addiu $a1, $sp, 0xb0
    func_00191780();  // 191780                                 // 0x005ba4ac: jal 0x191780
    a2 = sp + 0x60;                                             // 0x005ba4b0: addiu $a2, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x005ba4b4: addiu $a0, $sp, 0xa0
    a2 = s3 + 0x38;                                             // 0x005ba4b8: addiu $a2, $s3, 0x38
    func_003434f0();  // 3434f0                                 // 0x005ba4bc: jal 0x3434f0
    a1 = a0;                                                    // 0x005ba4c0: move $a1, $a0
    v0 = 0x20 << 16;                                            // 0x005ba4c4: lui $v0, 0x20
    a0 = s3 + 0x38;                                             // 0x005ba4c8: addiu $a0, $s3, 0x38
    a1 = sp + 0xa0;                                             // 0x005ba4cc: addiu $a1, $sp, 0xa0
    a2 = sp + 0xc0;                                             // 0x005ba4d0: addiu $a2, $sp, 0xc0
    a3 = sp + 0xb0;                                             // 0x005ba4d4: addiu $a3, $sp, 0xb0
    t1 = 0;                                                     // 0x005ba4d8: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x005ba4dc: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x005ba4e0: jal 0x549660
    t2 = sp + 0xcc;                                             // 0x005ba4e4: addiu $t2, $sp, 0xcc
    if (v0 == 0) goto label_0x5ba52c;                           // 0x005ba4e8: beqz $v0, 0x5ba52c
    a0 = sp + 0xb0;                                             // 0x005ba4ec: addiu $a0, $sp, 0xb0
    v1 = sp + 0xc0;                                             // 0x005ba4f0: addiu $v1, $sp, 0xc0
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005ba4f4: lwc1 $f2, 0($a0)
    v0 = 1;                                                     // 0x005ba4f8: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005ba4fc: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005ba500: lwc1 $f0, 8($a0)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x005ba504: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x005ba508: swc1 $f1, 4($s2)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005ba50c: swc1 $f0, 8($s2)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005ba510: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005ba514: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005ba518: lwc1 $f0, 8($v1)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x005ba51c: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x005ba520: swc1 $f1, 4($s1)
    goto label_0x5ba530;                                        // 0x005ba524: b 0x5ba530
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005ba528: swc1 $f0, 8($s1)
label_0x5ba52c:
    v0 = 0;                                                     // 0x005ba52c: move $v0, $zero
label_0x5ba530:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ba530: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ba534: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ba538: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ba53c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ba540: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ba544: lq $s0, 0($sp)
    return;                                                     // 0x005ba548: jr $ra
    sp = sp + 0xd0;                                             // 0x005ba54c: addiu $sp, $sp, 0xd0
}