void func_00692370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00692370: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00692374: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00692378: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069237c: sq $s0, 0($sp)
    v1 = g_004912da;  // Global at 0x004912da                   // 0x00692380: lbu $v1, 0x12da($at)
    if (v1 == 0) goto label_0x69239c;                           // 0x00692384: beqz $v1, 0x69239c
    s0 = a0;                                                    // 0x00692388: move $s0, $a0
    at = 0x49 << 16;                                            // 0x0069238c: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x00692390: lbu $v1, 0x12be($at)
    if (v1 == 0) goto label_0x6923b8;                           // 0x00692394: beqz $v1, 0x6923b8
    /* nop */                                                   // 0x00692398: nop 
label_0x69239c:
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x0069239c: lh $a1, 0x12($s0)
    func_00695560();  // 695560                                 // 0x006923a0: jal 0x695560
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006923a4: lh $a0, 0xe($s0)
    at = 0x49 << 16;                                            // 0x006923a8: lui $at, 0x49
    v1 = 2;                                                     // 0x006923ac: addiu $v1, $zero, 2
    g_004912da = 0;  // Global at 0x004912da                    // 0x006923b0: sb $zero, 0x12da($at)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006923b4: sb $v1, 8($s0)
label_0x6923b8:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006923b8: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x006923bc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x692464;                          // 0x006923c0: beq $a0, $v1, 0x692464
    v1 = 1;                                                     // 0x006923c4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x692430;                          // 0x006923c8: beq $a0, $v1, 0x692430
    /* nop */                                                   // 0x006923cc: nop 
    if (a0 == 0) goto label_0x6923e0;                           // 0x006923d0: beqz $a0, 0x6923e0
    /* nop */                                                   // 0x006923d4: nop 
    goto label_0x692470;                                        // 0x006923d8: b 0x692470
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006923dc: ld $ra, 0x10($sp)
label_0x6923e0:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006923e0: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x6923f8;                           // 0x006923e4: beqz $v1, 0x6923f8
    /* nop */                                                   // 0x006923e8: nop 
    v1 = v1 + -1;                                               // 0x006923ec: addiu $v1, $v1, -1
    goto label_0x69246c;                                        // 0x006923f0: b 0x69246c
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006923f4: sh $v1, 0x10($s0)
label_0x6923f8:
    FPU_F1 = *(float*)((s0) + 0x70);  // Load float             // 0x006923f8: lwc1 $f1, 0x70($s0)
    FPU_F0 = *(float*)((s0) + 0x74);  // Load float             // 0x006923fc: lwc1 $f0, 0x74($s0)
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x00692400: lh $a1, 0x12($s0)
    t0 = *(int16_t*)((s0) + 0xc);                               // 0x00692404: lh $t0, 0xc($s0)
    t1 = *(uint8_t*)((s0) + 5);                                 // 0x00692408: lbu $t1, 5($s0)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0069240c: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00692410: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00692414: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00692418: mfc1 $a3, $f0
    func_006954f0();  // 6954f0                                 // 0x0069241c: jal 0x6954f0
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x00692420: lh $a0, 0xe($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00692424: lbu $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00692428: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0069242c: sb $v1, 8($s0)
label_0x692430:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00692430: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00692434: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00692438: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069243c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00692440: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69246c;                            // 0x00692444: bgtz $v1, 0x69246c
    /* nop */                                                   // 0x00692448: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0069244c: lbu $v1, 8($s0)
    at = 0x49 << 16;                                            // 0x00692450: lui $at, 0x49
    v1 = v1 + 1;                                                // 0x00692454: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00692458: sb $v1, 8($s0)
    goto label_0x69246c;                                        // 0x0069245c: b 0x69246c
    g_004912da = 0;  // Global at 0x004912da                    // 0x00692460: sb $zero, 0x12da($at)
label_0x692464:
    func_00545800();  // 545800                                 // 0x00692464: jal 0x545800
    a0 = s0;                                                    // 0x00692468: move $a0, $s0
label_0x69246c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069246c: ld $ra, 0x10($sp)
label_0x692470:
    s0 = *(vec128_t*)(sp);                                      // 0x00692470: lq $s0, 0($sp)
    return;                                                     // 0x00692474: jr $ra
    sp = sp + 0x20;                                             // 0x00692478: addiu $sp, $sp, 0x20
}