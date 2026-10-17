void func_00548290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00548290: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00548294: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00548298: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054829c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x005482a0: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005482a4: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005482a8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005482ac: sb $zero, 1($a0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x005482b0: lbu $v0, 5($a0)
    if (v0 < 0) goto label_0x5482c8;                            // 0x005482b4: bltz $v0, 0x5482c8
    s0 = a0;                                                    // 0x005482b8: move $s0, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005482bc: mtc1 $v0, $f0
    goto label_0x5482e4;                                        // 0x005482c0: b 0x5482e4
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005482c4: cvt.s.w $f3, $f0
label_0x5482c8:
    v1 = (unsigned)v0 >> 1;                                     // 0x005482c8: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005482cc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005482d0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005482d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005482d8: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005482dc: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x005482e0: add.s $f3, $f3, $f3
label_0x5482e4:
    FPU_F2 = *(float*)((gp) + -0x7f4c);  // Load float          // 0x005482e4: lwc1 $f2, -0x7f4c($gp)
    v0 = 0x3f80 << 16;                                          // 0x005482e8: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005482ec: mtc1 $v0, $f1
    a0 = 1;                                                     // 0x005482f0: addiu $a0, $zero, 1
    FPU_F0 = *(float*)((s0) + 0xa8);  // Load float             // 0x005482f4: lwc1 $f0, 0xa8($s0)
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x005482f8: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005482fc: sub.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00548300: mul.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x00548304: jal 0x1ae5c0
    *(float*)((s0) + 0xa8) = FPU_F0;  // Store float            // 0x00548308: swc1 $f0, 0xa8($s0)
    v0 = v0 & 0xffff;                                           // 0x0054830c: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00548310: move $a0, $s0
    func_00548330();  // 548330                                 // 0x00548314: jal 0x548330
    *(uint32_t*)((s0) + 0x234) = v0;                            // 0x00548318: sw $v0, 0x234($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054831c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548320: lq $s0, 0($sp)
    return;                                                     // 0x00548324: jr $ra
    sp = sp + 0x20;                                             // 0x00548328: addiu $sp, $sp, 0x20
}