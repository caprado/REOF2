void func_0054f320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054f320: addiu $sp, $sp, -0x30
    a3 = 1;                                                     // 0x0054f324: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054f328: sd $ra, 0x20($sp)
    a2 = 0;                                                     // 0x0054f32c: move $a2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054f330: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054f334: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054f338: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)(a0);                                       // 0x0054f33c: lbu $a1, 0($a0)
    FPU_F21 = FPU_F15;                                          // 0x0054f340: mov.s $f21, $f15
    v1 = (a1 < 0x80) ? 1 : 0;                                   // 0x0054f344: slti $v1, $a1, 0x80
    if (v1 != 0) goto label_0x54f360;                           // 0x0054f348: bnez $v1, 0x54f360
    FPU_F20 = FPU_F16;                                          // 0x0054f34c: mov.s $f20, $f16
    at = (a1 < 0xa0) ? 1 : 0;                                   // 0x0054f350: slti $at, $a1, 0xa0
    if (at == 0) goto label_0x54f360;                           // 0x0054f354: beqz $at, 0x54f360
    /* nop */                                                   // 0x0054f358: nop 
    a2 = a3;                                                    // 0x0054f35c: move $a2, $a3
label_0x54f360:
    if (a2 != 0) goto label_0x54f384;                           // 0x0054f360: bnez $a2, 0x54f384
    v1 = (a1 < 0xe0) ? 1 : 0;                                   // 0x0054f364: slti $v1, $a1, 0xe0
    v1 = v1 ^ 1;                                                // 0x0054f368: xori $v1, $v1, 1
    if (v1 == 0) goto label_0x54f378;                           // 0x0054f36c: beqz $v1, 0x54f378
    /* nop */                                                   // 0x0054f370: nop 
    v1 = (a1 < 0x100) ? 1 : 0;                                  // 0x0054f374: slti $v1, $a1, 0x100
label_0x54f378:
    if (v1 != 0) goto label_0x54f384;                           // 0x0054f378: bnez $v1, 0x54f384
    /* nop */                                                   // 0x0054f37c: nop 
    a3 = 0;                                                     // 0x0054f380: move $a3, $zero
label_0x54f384:
    if (a3 != 0) goto label_0x54f43c;                           // 0x0054f384: bnez $a3, 0x54f43c
    at = 0x63 << 16;                                            // 0x0054f388: lui $at, 0x63
    v0 = 5;                                                     // 0x0054f38c: addiu $v0, $zero, 5
    *(float*)((at) + 0x7578) = FPU_F14;  // Store float         // 0x0054f390: swc1 $f14, 0x7578($at)
    at = 0x63 << 16;                                            // 0x0054f394: lui $at, 0x63
    g_00637588 = v0;  // Global at 0x00637588                   // 0x0054f398: sw $v0, 0x7588($at)
    v0 = 6;                                                     // 0x0054f39c: addiu $v0, $zero, 6
    at = 0x63 << 16;                                            // 0x0054f3a0: lui $at, 0x63
    g_00637596 = v0;  // Global at 0x00637596                   // 0x0054f3a4: sb $v0, 0x7596($at)
    at = 0x63 << 16;                                            // 0x0054f3a8: lui $at, 0x63
    *(float*)((at) + 0x7570) = FPU_F12;  // Store float         // 0x0054f3ac: swc1 $f12, 0x7570($at)
    at = 0x63 << 16;                                            // 0x0054f3b0: lui $at, 0x63
    *(float*)((at) + 0x757c) = FPU_F12;  // Store float         // 0x0054f3b4: swc1 $f12, 0x757c($at)
    at = 0x63 << 16;                                            // 0x0054f3b8: lui $at, 0x63
    *(float*)((at) + 0x7574) = FPU_F13;  // Store float         // 0x0054f3bc: swc1 $f13, 0x7574($at)
    at = 0x63 << 16;                                            // 0x0054f3c0: lui $at, 0x63
    *(float*)((at) + 0x7580) = FPU_F13;  // Store float         // 0x0054f3c4: swc1 $f13, 0x7580($at)
    at = 0x63 << 16;                                            // 0x0054f3c8: lui $at, 0x63
    g_00637584 = 0;  // Global at 0x00637584                    // 0x0054f3cc: sw $zero, 0x7584($at)
    at = 0x63 << 16;                                            // 0x0054f3d0: lui $at, 0x63
    g_0063758c = a0;  // Global at 0x0063758c                   // 0x0054f3d4: sw $a0, 0x758c($at)
    at = 0x63 << 16;                                            // 0x0054f3d8: lui $at, 0x63
    a0 = 0;                                                     // 0x0054f3dc: move $a0, $zero
    g_00637590 = 0;  // Global at 0x00637590                    // 0x0054f3e0: sb $zero, 0x7590($at)
    at = 0x63 << 16;                                            // 0x0054f3e4: lui $at, 0x63
    func_00546080();  // 546080                                 // 0x0054f3e8: jal 0x546080
    g_00637591 = 0;  // Global at 0x00637591                    // 0x0054f3ec: sb $zero, 0x7591($at)
    goto label_0x54f424;                                        // 0x0054f3f0: b 0x54f424
    s0 = 0;                                                     // 0x0054f3f4: move $s0, $zero
label_0x54f3f8:
    func_0054e8d0();  // 54e8d0                                 // 0x0054f3f8: jal 0x54e8d0
    /* nop */                                                   // 0x0054f3fc: nop 
    a0 = v0;                                                    // 0x0054f400: move $a0, $v0
    FPU_F12 = FPU_F21;                                          // 0x0054f404: mov.s $f12, $f21
    func_0054ebc0();  // 54ebc0                                 // 0x0054f408: jal 0x54ebc0
    FPU_F13 = FPU_F20;                                          // 0x0054f40c: mov.s $f13, $f20
    at = 0x63 << 16;                                            // 0x0054f410: lui $at, 0x63
    v0 = g_00637591;  // Global at 0x00637591                   // 0x0054f414: lbu $v0, 0x7591($at)
    if (v0 != 0) goto label_0x54f434;                           // 0x0054f418: bnez $v0, 0x54f434
    a0 = 0;                                                     // 0x0054f41c: move $a0, $zero
    s0 = s0 + 1;                                                // 0x0054f420: addiu $s0, $s0, 1
label_0x54f424:
    v0 = (s0 < 0x1a) ? 1 : 0;                                   // 0x0054f424: slti $v0, $s0, 0x1a
    if (v0 != 0) goto label_0x54f3f8;                           // 0x0054f428: bnez $v0, 0x54f3f8
    /* nop */                                                   // 0x0054f42c: nop 
    a0 = 0;                                                     // 0x0054f430: move $a0, $zero
label_0x54f434:
    func_00546080();  // 546080                                 // 0x0054f434: jal 0x546080
    /* nop */                                                   // 0x0054f438: nop 
label_0x54f43c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054f43c: ld $ra, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054f440: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f444: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054f448: lwc1 $f20, 0($sp)
    return;                                                     // 0x0054f44c: jr $ra
    sp = sp + 0x30;                                             // 0x0054f450: addiu $sp, $sp, 0x30
}