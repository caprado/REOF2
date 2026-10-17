void func_0063e440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0063e440: addiu $sp, $sp, -0x70
    a3 = a0;                                                    // 0x0063e444: move $a3, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0063e448: sd $ra, 0x30($sp)
    a0 = sp + 0x60;                                             // 0x0063e44c: addiu $a0, $sp, 0x60
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063e450: sq $s2, 0x20($sp)
    s2 = a1;                                                    // 0x0063e454: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063e458: sq $s1, 0x10($sp)
    a1 = a3;                                                    // 0x0063e45c: move $a1, $a3
    func_0063e350();  // 63e350                                 // 0x0063e460: jal 0x63e350
    *(vec128_t*)(sp) = s0;                                      // 0x0063e464: sq $s0, 0($sp)
    v0 = *(int32_t*)((a3) + 0x2c);                              // 0x0063e468: lw $v0, 0x2c($a3)
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x0063e46c: lwc1 $f1, 0x60($sp)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x0063e470: lwc1 $f0, 0x64($sp)
    s1 = sp + 0x54;                                             // 0x0063e474: addiu $s1, $sp, 0x54
    s0 = sp + 0x58;                                             // 0x0063e478: addiu $s0, $sp, 0x58
    a0 = sp + 0x50;                                             // 0x0063e47c: addiu $a0, $sp, 0x50
    FPU_F2 = *(float*)((v0) + 0x200);  // Load float            // 0x0063e480: lwc1 $f2, 0x200($v0)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0063e484: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0x50) = FPU_F1;  // Store float            // 0x0063e488: swc1 $f1, 0x50($sp)
    v0 = *(int32_t*)((a3) + 0x2c);                              // 0x0063e48c: lw $v0, 0x2c($a3)
    FPU_F1 = *(float*)((v0) + 0x204);  // Load float            // 0x0063e490: lwc1 $f1, 0x204($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0063e494: sub.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063e498: swc1 $f0, 0($s1)
    v0 = *(int32_t*)((a3) + 0x2c);                              // 0x0063e49c: lw $v0, 0x2c($a3)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x0063e4a0: lwc1 $f0, 0x68($sp)
    FPU_F1 = *(float*)((v0) + 0x208);  // Load float            // 0x0063e4a4: lwc1 $f1, 0x208($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0063e4a8: sub.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0063e4ac: swc1 $f0, 0($s0)
    func_00191a70();  // 191a70                                 // 0x0063e4b0: jal 0x191a70
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x0063e4b4: sw $zero, 0x54($sp)
    v0 = 0x3f80 << 16;                                          // 0x0063e4b8: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063e4bc: mtc1 $v0, $f1
    /* nop */                                                   // 0x0063e4c0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063e4c4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x63e4d8;                         // 0x0063e4c8: bc1f 0x63e4d8
    v1 = sp + 0x50;                                             // 0x0063e4cc: addiu $v1, $sp, 0x50
    goto label_0x63e574;                                        // 0x0063e4d0: b 0x63e574
    v0 = 1;                                                     // 0x0063e4d4: addiu $v0, $zero, 1
label_0x63e4d8:
    a0 = sp + 0x40;                                             // 0x0063e4d8: addiu $a0, $sp, 0x40
    v0 = *(int64_t*)(v1);                                       // 0x0063e4dc: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0063e4e0: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0063e4e4: sd $v0, 0($a0)
    func_00191b30();  // 191b30                                 // 0x0063e4e8: jal 0x191b30
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0063e4ec: swc1 $f0, 8($a0)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0063e4f0: lwc1 $f0, 0x40($sp)
    v0 = 0x424c << 16;                                          // 0x0063e4f4: lui $v0, 0x424c
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063e4f8: mtc1 $v0, $f1
    a1 = sp + 0x44;                                             // 0x0063e4fc: addiu $a1, $sp, 0x44
    a0 = sp + 0x48;                                             // 0x0063e500: addiu $a0, $sp, 0x48
    v1 = sp + 0x40;                                             // 0x0063e504: addiu $v1, $sp, 0x40
    v0 = 0;                                                     // 0x0063e508: move $v0, $zero
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e50c: mul.s $f0, $f0, $f1
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x0063e510: swc1 $f0, 0x40($sp)
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0063e514: lwc1 $f0, 0($a1)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e518: mul.s $f0, $f0, $f1
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0063e51c: swc1 $f0, 0($a1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0063e520: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063e524: mul.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0063e528: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x0063e52c: lwc1 $f1, 0x40($sp)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0063e530: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063e534: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x0063e538: swc1 $f0, 0x40($sp)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063e53c: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0063e540: lwc1 $f1, 0($a1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063e544: sub.s $f0, $f1, $f0
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0063e548: swc1 $f0, 0($a1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0063e54c: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0063e550: lwc1 $f1, 0($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063e554: sub.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0063e558: swc1 $f0, 0($a0)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0063e55c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0063e560: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0063e564: lwc1 $f0, 8($v1)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x0063e568: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x0063e56c: swc1 $f1, 4($s2)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x0063e570: swc1 $f0, 8($s2)
label_0x63e574:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063e574: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063e578: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063e57c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063e580: lq $s0, 0($sp)
    return;                                                     // 0x0063e584: jr $ra
    sp = sp + 0x70;                                             // 0x0063e588: addiu $sp, $sp, 0x70
}