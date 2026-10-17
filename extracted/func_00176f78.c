void func_00176f78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x00176f78: move $a3, $a0
    FPU_F1 = *(float*)((a3) + 0xa58);  // Load float            // 0x00176f7c: lwc1 $f1, 0xa58($a3)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00176f80: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F13 + FPU_F1;                                  // 0x00176f84: add.s $f0, $f13, $f1
    FPU_cond = (FPU_F0 < FPU_F12);                              // 0x00176f88: c.lt.s $f0, $f12
    if (!FPU_cond) goto label_0x176fa0;                         // 0x00176f8c: bc1f 0x176fa0
    a2 = a3 + 0xcc0;                                            // 0x00176f90: addiu $a2, $a3, 0xcc0
    return;                                                     // 0x00176f94: jr $ra
    *(uint32_t*)(a1) = 0;                                       // 0x00176f98: sw $zero, 0($a1)
    /* nop */                                                   // 0x00176f9c: nop 
label_0x176fa0:
    FPU_F0 = FPU_F13 - FPU_F1;                                  // 0x00176fa0: sub.s $f0, $f13, $f1
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x00176fa4: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x176fe8;                         // 0x00176fa8: bc1f 0x176fe8
    v0 = 0x21 << 16;                                            // 0x00176fac: lui $v0, 0x21
    FPU_F0 = *(float*)((a2) + 0x284);  // Load float            // 0x00176fb0: lwc1 $f0, 0x284($a2)
    v0 = 1;                                                     // 0x00176fb4: addiu $v0, $zero, 1
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x00176fb8: c.eq.s $f0, $f12
    if (FPU_cond) goto label_0x17705c;                          // 0x00176fbc: bc1t 0x17705c
    *(uint32_t*)(a1) = v0;                                      // 0x00176fc0: sw $v0, 0($a1)
    FPU_F0 = *(float*)((a2) + 0x27c);  // Load float            // 0x00176fc4: lwc1 $f0, 0x27c($a2)
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x00176fc8: c.eq.s $f0, $f12
    if (FPU_cond) goto label_0x17705c;                          // 0x00176fcc: bc1t 0x17705c
    /* nop */                                                   // 0x00176fd0: nop 
    v0 = *(int32_t*)((a2) + 0x278);                             // 0x00176fd4: lw $v0, 0x278($a2)
    *(float*)((a2) + 0x27c) = FPU_F12;  // Store float          // 0x00176fd8: swc1 $f12, 0x27c($a2)
    v0 = v0 + 1;                                                // 0x00176fdc: addiu $v0, $v0, 1
    return;                                                     // 0x00176fe0: jr $ra
    *(uint32_t*)((a2) + 0x278) = v0;                            // 0x00176fe4: sw $v0, 0x278($a2)
label_0x176fe8:
    a0 = 0 | 0xea24;                                            // 0x00176fe8: ori $a0, $zero, 0xea24
    v1 = g_00215740;  // Global at 0x00215740                   // 0x00176fec: lw $v1, 0x5740($v0)
    if (v1 != a0) goto label_0x177014;                          // 0x00176ff0: bne $v1, $a0, 0x177014
    t0 = 0;                                                     // 0x00176ff4: move $t0, $zero
    v0 = *(int32_t*)((a3) + 0x920);                             // 0x00176ff8: lw $v0, 0x920($a3)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x00176ffc: slti $v0, $v0, 3
    if (v0 == 0) { v0 = *(int32_t*)((a2) + 0x278); goto label_0x177018; }  // 0x00177000: beqzl $v0, 0x177018
    /* (delay slot executed only when the branch above is taken) */  // 0x00177004: lw $v0, 0x278($a2)
    v0 = *(int32_t*)((a2) + 0x268);                             // 0x00177008: lw $v0, 0x268($a2)
    v0 = v0 ^ 0x3e8;                                            // 0x0017700c: xori $v0, $v0, 0x3e8
    t0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00177010: sltiu $t0, $v0, 1
label_0x177014:
    v0 = *(int32_t*)((a2) + 0x278);                             // 0x00177014: lw $v0, 0x278($a2)
label_0x177018:
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x00177018: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x177030;                           // 0x0017701c: bnez $v0, 0x177030
    /* nop */                                                   // 0x00177020: nop 
    goto label_0x177048;                                        // 0x00177024: b 0x177048
    v0 = *(int32_t*)((a2) + 0x280);                             // 0x00177028: lw $v0, 0x280($a2)
    /* nop */                                                   // 0x0017702c: nop 
label_0x177030:
    FPU_cond = (FPU_F13 < FPU_F12);                             // 0x00177030: c.lt.s $f13, $f12
    if (!FPU_cond) goto label_0x177048;                         // 0x00177034: bc1f 0x177048
    v0 = 1;                                                     // 0x00177038: addiu $v0, $zero, 1
    goto label_0x17704c;                                        // 0x0017703c: b 0x17704c
    *(uint32_t*)(a1) = 0;                                       // 0x00177040: sw $zero, 0($a1)
    /* nop */                                                   // 0x00177044: nop 
label_0x177048:
    *(uint32_t*)(a1) = v0;                                      // 0x00177048: sw $v0, 0($a1)
label_0x17704c:
    *(uint32_t*)((a2) + 0x278) = 0;                             // 0x0017704c: sw $zero, 0x278($a2)
    *(float*)((a2) + 0x284) = FPU_F12;  // Store float          // 0x00177050: swc1 $f12, 0x284($a2)
    v0 = *(int32_t*)(a1);                                       // 0x00177054: lw $v0, 0($a1)
    *(uint32_t*)((a2) + 0x280) = v0;                            // 0x00177058: sw $v0, 0x280($a2)
label_0x17705c:
    return;                                                     // 0x0017705c: jr $ra
}