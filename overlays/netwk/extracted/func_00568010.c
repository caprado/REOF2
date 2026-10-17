void func_00568010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x4120 << 16;                                          // 0x00568010: lui $v1, 0x4120
    sp = sp + -0x10;                                            // 0x00568014: addiu $sp, $sp, -0x10
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00568018: mtc1 $v1, $f0
    *(uint64_t*)(sp) = ra;                                      // 0x0056801c: sd $ra, 0($sp)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568020: lw $a2, -0x5d90($gp)
    at = 6 << 16;                                               // 0x00568024: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568028: lw $v1, -0x5d94($gp)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056802c: lw $a0, -0x5d98($gp)
    a1 = *(int32_t*)((a2) + 0x20);                              // 0x00568030: lw $a1, 0x20($a2)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00568034: lwc1 $f1, 4($v1)
    v1 = a1 << 2;                                               // 0x00568038: sll $v1, $a1, 2
    v1 = v1 + a0;                                               // 0x0056803c: addu $v1, $v1, $a0
    at = v1 + at;                                               // 0x00568040: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00568044: lw $v1, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00568048: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v1) + 0x34);  // Load float             // 0x0056804c: lwc1 $f2, 0x34($v1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00568050: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00568054: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00568058: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056805c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00568060: nop 
    *(uint16_t*)((a2) + 0x10) = v1;                             // 0x00568064: sh $v1, 0x10($a2)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00568068: lw $v1, -0x5d90($gp)
    a0 = *(uint8_t*)((v1) + 6);                                 // 0x0056806c: lbu $a0, 6($v1)
    if (a0 == 0) goto label_0x568184;                           // 0x00568070: beqz $a0, 0x568184
    /* nop */                                                   // 0x00568074: nop 
    a0 = *(uint8_t*)((v1) + 4);                                 // 0x00568078: lbu $a0, 4($v1)
    at = (a0 < 0xb) ? 1 : 0;                                    // 0x0056807c: slti $at, $a0, 0xb
    if (at == 0) goto label_0x568100;                           // 0x00568080: beqz $at, 0x568100
    /* nop */                                                   // 0x00568084: nop 
    a1 = a0 + -1;                                               // 0x00568088: addiu $a1, $a0, -1
    a2 = *(int32_t*)((v1) + 0x20);                              // 0x0056808c: lw $a2, 0x20($v1)
    a0 = a1 << 3;                                               // 0x00568090: sll $a0, $a1, 3
    a3 = v1 + 0x12;                                             // 0x00568094: addiu $a3, $v1, 0x12
    a0 = a0 + a1;                                               // 0x00568098: addu $a0, $a0, $a1
    at = 6 << 16;                                               // 0x0056809c: lui $at, 6
    a0 = a0 << 1;                                               // 0x005680a0: sll $a0, $a0, 1
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005680a4: lw $a1, -0x5d98($gp)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005680a8: mtc1 $a0, $f0
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005680ac: lw $a0, -0x5d94($gp)
    a2 = a2 << 2;                                               // 0x005680b0: sll $a2, $a2, 2
    v1 = *(int16_t*)((v1) + 0x12);                              // 0x005680b4: lh $v1, 0x12($v1)
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005680b8: cvt.s.w $f1, $f0
    a1 = a2 + a1;                                               // 0x005680bc: addu $a1, $a2, $a1
    at = a1 + at;                                               // 0x005680c0: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x005680c4: lw $a1, -0x40($at)
    FPU_F2 = *(float*)((a0) + 8);  // Load float                // 0x005680c8: lwc1 $f2, 8($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005680cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005680d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005680d4: cvt.s.w $f0, $f0
    FPU_F3 = *(float*)((a1) + 0x38);  // Load float             // 0x005680d8: lwc1 $f3, 0x38($a1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005680dc: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005680e0: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005680e4: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005680e8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x568218;                          // 0x005680ec: bc1t 0x568218
    /* nop */                                                   // 0x005680f0: nop 
    v0 = v1 + -0x12;                                            // 0x005680f4: addiu $v0, $v1, -0x12
    goto label_0x568210;                                        // 0x005680f8: b 0x568210
    *(uint16_t*)(a3) = v0;                                      // 0x005680fc: sh $v0, 0($a3)
label_0x568100:
    a3 = *(int32_t*)((v1) + 0x20);                              // 0x00568100: lw $a3, 0x20($v1)
    a0 = 0x4322 << 16;                                          // 0x00568104: lui $a0, 0x4322
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00568108: lw $a2, -0x5d98($gp)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0056810c: mtc1 $a0, $f1
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568110: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x00568114: lui $at, 6
    a0 = *(int16_t*)((v1) + 0x12);                              // 0x00568118: lh $a0, 0x12($v1)
    a3 = a3 << 2;                                               // 0x0056811c: sll $a3, $a3, 2
    a2 = a3 + a2;                                               // 0x00568120: addu $a2, $a3, $a2
    at = a2 + at;                                               // 0x00568124: addu $at, $a2, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x00568128: lw $a2, -0x40($at)
    FPU_F2 = *(float*)((a1) + 8);  // Load float                // 0x0056812c: lwc1 $f2, 8($a1)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00568130: mtc1 $a0, $f0
    /* nop */                                                   // 0x00568134: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00568138: cvt.s.w $f0, $f0
    FPU_F3 = *(float*)((a2) + 0x38);  // Load float             // 0x0056813c: lwc1 $f3, 0x38($a2)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00568140: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00568144: sub.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00568148: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0056814c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x568164;                          // 0x00568150: bc1t 0x568164
    t0 = v1 + 0x12;                                             // 0x00568154: addiu $t0, $v1, 0x12
    v0 = a0 + -0x12;                                            // 0x00568158: addiu $v0, $a0, -0x12
    goto label_0x568210;                                        // 0x0056815c: b 0x568210
    *(uint16_t*)(t0) = v0;                                      // 0x00568160: sh $v0, 0($t0)
label_0x568164:
    a0 = *(uint8_t*)((v1) + 5);                                 // 0x00568164: lbu $a0, 5($v1)
    a1 = v1 + 5;                                                // 0x00568168: addiu $a1, $v1, 5
    v1 = 1;                                                     // 0x0056816c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x568218;                          // 0x00568170: beq $a0, $v1, 0x568218
    /* nop */                                                   // 0x00568174: nop 
    v0 = a0 + -1;                                               // 0x00568178: addiu $v0, $a0, -1
    goto label_0x568210;                                        // 0x0056817c: b 0x568210
    *(uint8_t*)(a1) = v0;                                       // 0x00568180: sb $v0, 0($a1)
label_0x568184:
    t0 = *(int32_t*)((v1) + 0x20);                              // 0x00568184: lw $t0, 0x20($v1)
    a1 = 0x4190 << 16;                                          // 0x00568188: lui $a1, 0x4190
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056818c: lw $a3, -0x5d98($gp)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00568190: mtc1 $a1, $f1
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568194: lw $a2, -0x5d94($gp)
    a0 = 0x41a0 << 16;                                          // 0x00568198: lui $a0, 0x41a0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056819c: mtc1 $a0, $f2
    at = 6 << 16;                                               // 0x005681a0: lui $at, 6
    a0 = *(int16_t*)((v1) + 0x12);                              // 0x005681a4: lh $a0, 0x12($v1)
    a1 = t0 << 2;                                               // 0x005681a8: sll $a1, $t0, 2
    a1 = a1 + a3;                                               // 0x005681ac: addu $a1, $a1, $a3
    at = a1 + at;                                               // 0x005681b0: addu $at, $a1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x005681b4: lw $a1, -0x40($at)
    FPU_F3 = *(float*)((a2) + 8);  // Load float                // 0x005681b8: lwc1 $f3, 8($a2)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005681bc: mtc1 $a0, $f0
    /* nop */                                                   // 0x005681c0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005681c4: cvt.s.w $f0, $f0
    FPU_F4 = *(float*)((a1) + 0x38);  // Load float             // 0x005681c8: lwc1 $f4, 0x38($a1)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005681cc: cvt.s.w $f3, $f3
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x005681d0: sub.s $f3, $f4, $f3
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x005681d4: add.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005681d8: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005681dc: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5681f4;                          // 0x005681e0: bc1t 0x5681f4
    t1 = v1 + 0x12;                                             // 0x005681e4: addiu $t1, $v1, 0x12
    v0 = a0 + -0x12;                                            // 0x005681e8: addiu $v0, $a0, -0x12
    goto label_0x568210;                                        // 0x005681ec: b 0x568210
    *(uint16_t*)(t1) = v0;                                      // 0x005681f0: sh $v0, 0($t1)
label_0x5681f4:
    a0 = *(uint8_t*)((v1) + 5);                                 // 0x005681f4: lbu $a0, 5($v1)
    a1 = v1 + 5;                                                // 0x005681f8: addiu $a1, $v1, 5
    v1 = 1;                                                     // 0x005681fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x568218;                          // 0x00568200: beq $a0, $v1, 0x568218
    /* nop */                                                   // 0x00568204: nop 
    v0 = a0 + -1;                                               // 0x00568208: addiu $v0, $a0, -1
    *(uint8_t*)(a1) = v0;                                       // 0x0056820c: sb $v0, 0($a1)
label_0x568210:
    func_0058d380();  // 58d380                                 // 0x00568210: jal 0x58d380
    /* nop */                                                   // 0x00568214: nop 
label_0x568218:
    ra = *(int64_t*)(sp);                                       // 0x00568218: ld $ra, 0($sp)
    return;                                                     // 0x0056821c: jr $ra
    sp = sp + 0x10;                                             // 0x00568220: addiu $sp, $sp, 0x10
}