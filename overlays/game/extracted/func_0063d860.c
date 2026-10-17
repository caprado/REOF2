void func_0063d860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0063d860: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0063d864: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0063d868: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0063d86c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0063d870: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063d874: sq $s2, 0x20($sp)
    s3 = 0x36 << 16;                                            // 0x0063d878: lui $s3, 0x36
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063d87c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063d880: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0xbc8);                            // 0x0063d884: lhu $v1, 0xbc8($a0)
    if (v1 == 0) goto label_0x63da20;                           // 0x0063d888: beqz $v1, 0x63da20
    s3 = 0x0035a080;  // s3 + -0x5f80                           // 0x0063d88c: addiu $s3, $s3, -0x5f80
    v1 = v1 & 0xffff;                                           // 0x0063d890: andi $v1, $v1, 0xffff
    v0 = 0x3e7;                                                 // 0x0063d894: addiu $v0, $zero, 0x3e7
    goto label_0x63d8ac;                                        // 0x0063d898: b 0x63d8ac
    s2 = v1 + -1;                                               // 0x0063d89c: addiu $s2, $v1, -1
label_0x63d8a0:
    if (v1 == s2) goto label_0x63d8c0;                          // 0x0063d8a0: beq $v1, $s2, 0x63d8c0
    /* nop */                                                   // 0x0063d8a4: nop 
    s3 = s3 + 0xc;                                              // 0x0063d8a8: addiu $s3, $s3, 0xc
label_0x63d8ac:
    v1 = *(uint16_t*)(s3);                                      // 0x0063d8ac: lhu $v1, 0($s3)
    /* nop */                                                   // 0x0063d8b0: nop 
    /* nop */                                                   // 0x0063d8b4: nop 
    if (v1 != v0) goto label_0x63d8a0;                          // 0x0063d8b8: bne $v1, $v0, 0x63d8a0
    /* nop */                                                   // 0x0063d8bc: nop 
label_0x63d8c0:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x0063d8c0: lbu $v1, 3($s3)
    v0 = 0x73 << 16;                                            // 0x0063d8c4: lui $v0, 0x73
    v0 = 0x007284a0;  // v0 + -0x7b60                           // 0x0063d8c8: addiu $v0, $v0, -0x7b60
    v1 = v1 & 7;                                                // 0x0063d8cc: andi $v1, $v1, 7
    s1 = v1 << 2;                                               // 0x0063d8d0: sll $s1, $v1, 2
    v0 = v0 + s1;                                               // 0x0063d8d4: addu $v0, $v0, $s1
    s0 = *(int16_t*)(v0);                                       // 0x0063d8d8: lh $s0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0063d8dc: jal 0x1ae5c0
    a0 = 0;                                                     // 0x0063d8e0: move $a0, $zero
    v1 = v0 & 0xffff;                                           // 0x0063d8e4: andi $v1, $v0, 0xffff
    v0 = 0x73 << 16;                                            // 0x0063d8e8: lui $v0, 0x73
    v0 = 0x007284a2;  // v0 + -0x7b5e                           // 0x0063d8ec: addiu $v0, $v0, -0x7b5e
    v0 = v0 + s1;                                               // 0x0063d8f0: addu $v0, $v0, $s1
    v0 = *(int16_t*)(v0);                                       // 0x0063d8f4: lh $v0, 0($v0)
    v0 = v0 - s0;                                               // 0x0063d8f8: subu $v0, $v0, $s0
    v0 = v0 + 1;                                                // 0x0063d8fc: addiu $v0, $v0, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0063d900: div $zero, $v1, $v0
    /* nop */                                                   // 0x0063d904: nop 
    /* nop */                                                   // 0x0063d908: nop 
    v0 = hi;                                                    // 0x0063d90c: mfhi $v0
    v0 = s0 + v0;                                               // 0x0063d910: addu $v0, $s0, $v0
    func_001afb40();  // 1afb40                                 // 0x0063d914: jal 0x1afb40
    *(uint16_t*)((s4) + 0x542) = v0;                            // 0x0063d918: sh $v0, 0x542($s4)
    v1 = 1;                                                     // 0x0063d91c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63d964;                          // 0x0063d920: bne $v0, $v1, 0x63d964
    at = 0x31 << 16;                                            // 0x0063d924: lui $at, 0x31
    v1 = *(int16_t*)((s4) + 0x542);                             // 0x0063d928: lh $v1, 0x542($s4)
    a1 = g_00308093;  // Global at 0x00308093                   // 0x0063d92c: lbu $a1, -0x7f6d($at)
    a0 = 0x73 << 16;                                            // 0x0063d930: lui $a0, 0x73
    a0 = 0x00728450;  // a0 + -0x7bb0                           // 0x0063d934: addiu $a0, $a0, -0x7bb0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063d938: mtc1 $v1, $f1
    a1 = a1 & 3;                                                // 0x0063d93c: andi $a1, $a1, 3
    a1 = a1 << 2;                                               // 0x0063d940: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0063d944: addu $a0, $a0, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0063d948: lwc1 $f0, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063d94c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063d950: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0063d954: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0063d958: mfc1 $v1, $f0
    /* nop */                                                   // 0x0063d95c: nop 
    *(uint16_t*)((s4) + 0x542) = v1;                            // 0x0063d960: sh $v1, 0x542($s4)
label_0x63d964:
    t1 = *(uint8_t*)((s3) + 4);                                 // 0x0063d964: lbu $t1, 4($s3)
    t0 = 0x25 << 16;                                            // 0x0063d968: lui $t0, 0x25
    a3 = *(int16_t*)((s4) + 0x542);                             // 0x0063d96c: lh $a3, 0x542($s4)
    a2 = 0x73 << 16;                                            // 0x0063d970: lui $a2, 0x73
    v1 = s2 << 2;                                               // 0x0063d974: sll $v1, $s2, 2
    a1 = 0x72 << 16;                                            // 0x0063d978: lui $a1, 0x72
    v1 = v1 + s2;                                               // 0x0063d97c: addu $v1, $v1, $s2
    a0 = 0x72 << 16;                                            // 0x0063d980: lui $a0, 0x72
    t2 = v1 << 2;                                               // 0x0063d984: sll $t2, $v1, 2
    a1 = 0x00724142;  // a1 + 0x4142                            // 0x0063d988: addiu $a1, $a1, 0x4142
    a0 = 0x0072414c;  // a0 + 0x414c                            // 0x0063d98c: addiu $a0, $a0, 0x414c
    v1 = 0x72 << 16;                                            // 0x0063d990: lui $v1, 0x72
    t1 = t1 & 7;                                                // 0x0063d994: andi $t1, $t1, 7
    v1 = 0x00724148;  // v1 + 0x4148                            // 0x0063d998: addiu $v1, $v1, 0x4148
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x0063d99c: mtc1 $a3, $f1
    t0 = 0x00249e20;  // t0 + -0x61e0                           // 0x0063d9a0: addiu $t0, $t0, -0x61e0
    t1 = t1 << 2;                                               // 0x0063d9a4: sll $t1, $t1, 2
    a2 = 0x00728460;  // a2 + -0x7ba0                           // 0x0063d9a8: addiu $a2, $a2, -0x7ba0
    t0 = t0 + t1;                                               // 0x0063d9ac: addu $t0, $t0, $t1
    a1 = a1 + t2;                                               // 0x0063d9b0: addu $a1, $a1, $t2
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x0063d9b4: lwc1 $f0, 0($t0)
    a0 = a0 + t2;                                               // 0x0063d9b8: addu $a0, $a0, $t2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063d9bc: cvt.s.w $f1, $f1
    v1 = v1 + t2;                                               // 0x0063d9c0: addu $v1, $v1, $t2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063d9c4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0063d9c8: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0063d9cc: mfc1 $a3, $f0
    /* nop */                                                   // 0x0063d9d0: nop 
    *(uint16_t*)((s4) + 0x540) = a3;                            // 0x0063d9d4: sh $a3, 0x540($s4)
    a3 = *(uint8_t*)((s3) + 5);                                 // 0x0063d9d8: lbu $a3, 5($s3)
    *(uint8_t*)((s4) + 0xbd2) = a3;                             // 0x0063d9dc: sb $a3, 0xbd2($s4)
    a3 = *(uint8_t*)((s3) + 6);                                 // 0x0063d9e0: lbu $a3, 6($s3)
    a3 = a3 & 7;                                                // 0x0063d9e4: andi $a3, $a3, 7
    a3 = a3 << 2;                                               // 0x0063d9e8: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x0063d9ec: addu $a2, $a2, $a3
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0063d9f0: lwc1 $f0, 0($a2)
    *(float*)((s4) + 0xbd8) = FPU_F0;  // Store float           // 0x0063d9f4: swc1 $f0, 0xbd8($s4)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0063d9f8: lwc1 $f0, 8($s3)
    *(float*)((s4) + 0xbdc) = FPU_F0;  // Store float           // 0x0063d9fc: swc1 $f0, 0xbdc($s4)
    a1 = *(uint8_t*)(a1);                                       // 0x0063da00: lbu $a1, 0($a1)
    *(uint8_t*)((s4) + 0xbb1) = a1;                             // 0x0063da04: sb $a1, 0xbb1($s4)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0063da08: lwc1 $f0, 0($a0)
    *(float*)((s4) + 0xaa8) = FPU_F0;  // Store float           // 0x0063da0c: swc1 $f0, 0xaa8($s4)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0063da10: lwc1 $f0, 0($v1)
    *(float*)((s4) + 0xbc) = FPU_F0;  // Store float            // 0x0063da14: swc1 $f0, 0xbc($s4)
    *(float*)((s4) + 0xb8) = FPU_F0;  // Store float            // 0x0063da18: swc1 $f0, 0xb8($s4)
    *(float*)((s4) + 0xb4) = FPU_F0;  // Store float            // 0x0063da1c: swc1 $f0, 0xb4($s4)
label_0x63da20:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0063da20: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0063da24: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0063da28: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063da2c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063da30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063da34: lq $s0, 0($sp)
    return;                                                     // 0x0063da38: jr $ra
    sp = sp + 0x60;                                             // 0x0063da3c: addiu $sp, $sp, 0x60
}