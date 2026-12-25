/** @category game/physics @status complete @author caprado */
void func_005497b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005497b0: addiu $sp, $sp, -0xa0
    at = 0x39 << 16;                                            // 0x005497b4: lui $at, 0x39
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005497b8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x005497bc: sq $s4, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x005497c0: sq $s3, 0x50($sp)
    s4 = a0;                                                    // 0x005497c4: move $s4, $a0
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x005497c8: sq $s2, 0x40($sp)
    s3 = a1;                                                    // 0x005497cc: move $s3, $a1
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x005497d0: sq $s1, 0x30($sp)
    s2 = a2;                                                    // 0x005497d4: move $s2, $a2
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x005497d8: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x005497dc: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005497e0: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005497e4: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005497e8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005497ec: swc1 $f20, 0($sp)
    *(uint32_t*)(a2) = 0;                                       // 0x005497f0: sw $zero, 0($a2)
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x005497f4: lw $v0, 0x4f98($at)
    if (v0 < 0) goto label_0x54980c;                            // 0x005497f8: bltz $v0, 0x54980c
    s1 = 0;                                                     // 0x005497fc: move $s1, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00549800: mtc1 $v0, $f0
    goto label_0x549828;                                        // 0x00549804: b 0x549828
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00549808: cvt.s.w $f0, $f0
label_0x54980c:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054980c: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00549810: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00549814: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00549818: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054981c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00549820: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00549824: add.s $f0, $f0, $f0
label_0x549828:
    at = 0x39 << 16;                                            // 0x00549828: lui $at, 0x39
    s0 = sp + 0x98;                                             // 0x0054982c: addiu $s0, $sp, 0x98
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x00549830: lw $v0, 0x4f9c($at)
    if (v0 < 0) goto label_0x549848;                            // 0x00549834: bltz $v0, 0x549848
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00549838: swc1 $f0, 0x90($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054983c: mtc1 $v0, $f0
    goto label_0x549864;                                        // 0x00549840: b 0x549864
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00549844: cvt.s.w $f0, $f0
label_0x549848:
    v1 = (unsigned)v0 >> 1;                                     // 0x00549848: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054984c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00549850: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00549854: mtc1 $v1, $f0
    /* nop */                                                   // 0x00549858: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054985c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00549860: add.s $f0, $f0, $f0
label_0x549864:
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00549864: swc1 $f0, 0($s0)
    a0 = sp + 0x90;                                             // 0x00549868: addiu $a0, $sp, 0x90
    func_00191a70();  // 191a70                                 // 0x0054986c: jal 0x191a70
    *(uint32_t*)((sp) + 0x94) = 0;                              // 0x00549870: sw $zero, 0x94($sp)
    v0 = 0x4020 << 16;                                          // 0x00549874: lui $v0, 0x4020
    a0 = sp + 0x90;                                             // 0x00549878: addiu $a0, $sp, 0x90
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0054987c: mtc1 $v0, $f2
    FPU_F21 = *(float*)(s4);  // Load float                     // 0x00549880: lwc1 $f21, 0($s4)
    FPU_F22 = FPU_F0 / FPU_F2;                                  // 0x00549884: div.s $f22, $f0, $f2
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00549888: lwc1 $f1, 0($s3)
    FPU_F20 = *(float*)((s4) + 8);  // Load float               // 0x0054988c: lwc1 $f20, 8($s4)
    FPU_F0 = FPU_F1 - FPU_F21;                                  // 0x00549890: sub.s $f0, $f1, $f21
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00549894: swc1 $f0, 0x90($sp)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x00549898: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x0054989c: lwc1 $f0, 8($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005498a0: sub.s $f0, $f1, $f0
    func_00191a70();  // 191a70                                 // 0x005498a4: jal 0x191a70
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005498a8: swc1 $f0, 0($s0)
    FPU_F23 = FPU_F0;                                           // 0x005498ac: mov.s $f23, $f0
    func_00191b30();  // 191b30                                 // 0x005498b0: jal 0x191b30
    a0 = sp + 0x90;                                             // 0x005498b4: addiu $a0, $sp, 0x90
    FPU_F24 = 0;  // move to FPU (bit copy)                     // 0x005498b8: mtc1 $zero, $f24
    s0 = sp + 0x88;                                             // 0x005498bc: addiu $s0, $sp, 0x88
label_0x5498c0:
    a0 = sp + 0x80;                                             // 0x005498c0: addiu $a0, $sp, 0x80
label_0x5498c4:
    a1 = sp + 0x90;                                             // 0x005498c4: addiu $a1, $sp, 0x90
    func_003435d0();  // 3435d0                                 // 0x005498c8: jal 0x3435d0
    FPU_F12 = FPU_F24;                                          // 0x005498cc: mov.s $f12, $f24
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x005498d0: lwc1 $f1, 0x80($sp)
    at = 0x39 << 16;                                            // 0x005498d4: lui $at, 0x39
    a1 = g_00394fa8;  // Global at 0x00394fa8                   // 0x005498d8: lw $a1, 0x4fa8($at)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005498dc: lwc1 $f0, 0($s0)
    FPU_F1 = FPU_F21 + FPU_F1;                                  // 0x005498e0: add.s $f1, $f21, $f1
    at = 0x39 << 16;                                            // 0x005498e4: lui $at, 0x39
    a0 = g_00394f98;  // Global at 0x00394f98                   // 0x005498e8: lw $a0, 0x4f98($at)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005498ec: cvt.w.s $f1, $f1
    at = 0x39 << 16;                                            // 0x005498f0: lui $at, 0x39
    v1 = g_00394fac;  // Global at 0x00394fac                   // 0x005498f4: lw $v1, 0x4fac($at)
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x005498f8: mfc1 $a2, $f1
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x005498fc: add.s $f0, $f20, $f0
    a1 = a2 - a1;                                               // 0x00549900: subu $a1, $a2, $a1
    lo = (unsigned)a1 / (unsigned)a0; hi = (unsigned)a1 % (unsigned)a0;  // 0x00549904: divu $zero, $a1, $a0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00549908: cvt.w.s $f0, $f0
    at = 0x39 << 16;                                            // 0x0054990c: lui $at, 0x39
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x00549910: lw $v0, 0x4f9c($at)
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00549914: mfc1 $a0, $f0
    a2 = lo;                                                    // 0x00549918: mflo $a2
    v1 = a0 - v1;                                               // 0x0054991c: subu $v1, $a0, $v1
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x00549920: divu $zero, $v1, $v0
    /* nop */                                                   // 0x00549924: nop 
    /* nop */                                                   // 0x00549928: nop 
    a1 = lo;                                                    // 0x0054992c: mflo $a1
    if (a2 < 0) goto label_0x5499c0;                            // 0x00549930: bltz $a2, 0x5499c0
    v0 = s1;                                                    // 0x00549934: move $v0, $s1
    if (a1 < 0) goto label_0x5499bc;                            // 0x00549938: bltz $a1, 0x5499bc
    at = 0x39 << 16;                                            // 0x0054993c: lui $at, 0x39
    v0 = g_00394fa0;  // Global at 0x00394fa0                   // 0x00549940: lw $v0, 0x4fa0($at)
    at = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x00549944: sltu $at, $a2, $v0
    if (at == 0) goto label_0x5499bc;                           // 0x00549948: beqz $at, 0x5499bc
    /* nop */                                                   // 0x0054994c: nop 
    at = 0x39 << 16;                                            // 0x00549950: lui $at, 0x39
    v0 = g_00394fa4;  // Global at 0x00394fa4                   // 0x00549954: lw $v0, 0x4fa4($at)
    at = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x00549958: sltu $at, $a1, $v0
    if (at == 0) goto label_0x5499bc;                           // 0x0054995c: beqz $at, 0x5499bc
    at = 0x39 << 16;                                            // 0x00549960: lui $at, 0x39
    a0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x00549964: mult $a0, $a2, $v0
    v1 = g_00394fb0;  // Global at 0x00394fb0                   // 0x00549968: lw $v1, 0x4fb0($at)
    a0 = a1 + a0;                                               // 0x0054996c: addu $a0, $a1, $a0
    v0 = *(int32_t*)(s2);                                       // 0x00549970: lw $v0, 0($s2)
    a0 = a0 << 2;                                               // 0x00549974: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00549978: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054997c: lw $v1, 0($v1)
    if (v0 == v1) goto label_0x549998;                          // 0x00549980: beq $v0, $v1, 0x549998
    /* nop */                                                   // 0x00549984: nop 
    *(uint32_t*)(s2) = v1;                                      // 0x00549988: sw $v1, 0($s2)
    s1 = s1 + 1;                                                // 0x0054998c: addiu $s1, $s1, 1
    s2 = s2 + 4;                                                // 0x00549990: addiu $s2, $s2, 4
    *(uint32_t*)(s2) = 0;                                       // 0x00549994: sw $zero, 0($s2)
label_0x549998:
    FPU_cond = (FPU_F24 == FPU_F23);                            // 0x00549998: c.eq.s $f24, $f23
    if (FPU_cond) goto label_0x5499bc;                          // 0x0054999c: bc1t 0x5499bc
    /* nop */                                                   // 0x005499a0: nop 
    FPU_F24 = FPU_F24 + FPU_F22;                                // 0x005499a4: add.s $f24, $f24, $f22
    FPU_cond = (FPU_F24 <= FPU_F23);                            // 0x005499a8: c.le.s $f24, $f23
    if (FPU_cond) goto label_0x5498c4;                          // 0x005499ac: bc1t 0x5498c4
    a0 = sp + 0x80;                                             // 0x005499b0: addiu $a0, $sp, 0x80
    goto label_0x5498c0;                                        // 0x005499b4: b 0x5498c0
    FPU_F24 = FPU_F23;                                          // 0x005499b8: mov.s $f24, $f23
label_0x5499bc:
    v0 = s1;                                                    // 0x005499bc: move $v0, $s1
label_0x5499c0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005499c0: ld $ra, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x005499c4: lq $s4, 0x60($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x005499c8: lwc1 $f24, 0x10($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x005499cc: lq $s3, 0x50($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x005499d0: lwc1 $f23, 0xc($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x005499d4: lq $s2, 0x40($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005499d8: lwc1 $f22, 8($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x005499dc: lq $s1, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005499e0: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x005499e4: lq $s0, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005499e8: lwc1 $f20, 0($sp)
    return;                                                     // 0x005499ec: jr $ra
    sp = sp + 0xa0;                                             // 0x005499f0: addiu $sp, $sp, 0xa0
}