void func_006ac040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ac040: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ac044: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ac048: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ac04c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ac050: move $s1, $a0
    FPU_F3 = *(float*)(a2);  // Load float                      // 0x006ac054: lwc1 $f3, 0($a2)
    s0 = a1;                                                    // 0x006ac058: move $s0, $a1
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006ac05c: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x006ac060: lwc1 $f1, 8($a2)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ac064: lwc1 $f0, 0x40($a0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006ac068: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006ac06c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006ac070: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x006ac074: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006ac078: madd.s $f12, $f0, $f0
    v1 = *(uint8_t*)((s1) + 0xbc4);                             // 0x006ac07c: lbu $v1, 0xbc4($s1)
    v0 = 0x4248 << 16;                                          // 0x006ac080: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ac084: mtc1 $v0, $f1
    v0 = v1 << 2;                                               // 0x006ac088: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x006ac08c: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006ac090: sll $v0, $v0, 1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ac094: mtc1 $v0, $f2
    /* nop */                                                   // 0x006ac098: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006ac09c: cvt.s.w $f2, $f2
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x006ac0a0: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x6ac0b0;                         // 0x006ac0a4: bc1f 0x6ac0b0
    /* nop */                                                   // 0x006ac0a8: nop 
    FPU_F2 = FPU_F1;                                            // 0x006ac0ac: mov.s $f2, $f1
label_0x6ac0b0:
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006ac0b0: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x6ac0f0;                          // 0x006ac0b4: bc1t 0x6ac0f0
    /* nop */                                                   // 0x006ac0b8: nop 
    v0 = (int64_t)s0 << 0x30;                                   // 0x006ac0bc: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ac0c0: dsra32 $v0, $v0, 0x10
    at = (v0 < 0x38f) ? 1 : 0;                                  // 0x006ac0c4: slti $at, $v0, 0x38f
    if (at == 0) goto label_0x6ac0dc;                           // 0x006ac0c8: beqz $at, 0x6ac0dc
    a0 = s0;                                                    // 0x006ac0cc: move $a0, $s0
    at = (v0 < -0x38e) ? 1 : 0;                                 // 0x006ac0d0: slti $at, $v0, -0x38e
    if (at == 0) goto label_0x6ac0f0;                           // 0x006ac0d4: beqz $at, 0x6ac0f0
    /* nop */                                                   // 0x006ac0d8: nop 
label_0x6ac0dc:
    func_006115b0();  // 6115b0                                 // 0x006ac0dc: jal 0x6115b0
    a1 = 0x3d7;                                                 // 0x006ac0e0: addiu $a1, $zero, 0x3d7
    v1 = *(int16_t*)((s1) + 0x9a);                              // 0x006ac0e4: lh $v1, 0x9a($s1)
    v0 = v1 + v0;                                               // 0x006ac0e8: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x006ac0ec: sh $v0, 0x9a($s1)
label_0x6ac0f0:
    a1 = 0x74 << 16;                                            // 0x006ac0f0: lui $a1, 0x74
    v0 = 0x4780 << 16;                                          // 0x006ac0f4: lui $v0, 0x4780
    a1 = 0x0073ccc8;  // a1 + -0x3338                           // 0x006ac0f8: addiu $a1, $a1, -0x3338
    a0 = sp + 0x30;                                             // 0x006ac0fc: addiu $a0, $sp, 0x30
    v1 = g_0073ccc8;  // Global at 0x0073ccc8                   // 0x006ac100: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006ac104: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ac108: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006ac10c: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006ac110: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x9a);                             // 0x006ac114: lhu $v0, 0x9a($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006ac118: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ac11c: mtc1 $v0, $f2
    /* nop */                                                   // 0x006ac120: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006ac124: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006ac128: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006ac12c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006ac130: nop 
    /* nop */                                                   // 0x006ac134: nop 
    func_00191970();  // 191970                                 // 0x006ac138: jal 0x191970
    /* nop */                                                   // 0x006ac13c: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x006ac140: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006ac144: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ac148: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006ac14c: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006ac150: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x006ac154: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ac158: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006ac15c: swc1 $f0, 0x40($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ac160: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ac164: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ac168: lq $s0, 0($sp)
    return;                                                     // 0x006ac16c: jr $ra
    sp = sp + 0x40;                                             // 0x006ac170: addiu $sp, $sp, 0x40
}