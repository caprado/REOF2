void func_005a6660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a6660: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x005a6664: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a6668: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a666c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a6670: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x005a6674: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x5a66fc;                           // 0x005a6678: bnez $v1, 0x5a66fc
    s0 = a0;                                                    // 0x005a667c: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x005a6680: lw $v1, 0x34($s0)
    s1 = v1 + 0x820;                                            // 0x005a6684: addiu $s1, $v1, 0x820
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x005a6688: lw $v1, 0x820($v1)
    if (v1 == 0) goto label_0x5a66fc;                           // 0x005a668c: beqz $v1, 0x5a66fc
    /* nop */                                                   // 0x005a6690: nop 
    if (s1 == 0) goto label_0x5a66fc;                           // 0x005a6694: beqz $s1, 0x5a66fc
    /* nop */                                                   // 0x005a6698: nop 
    FPU_F12 = *(float*)((gp) + -0x7e6c);  // Load float         // 0x005a669c: lwc1 $f12, -0x7e6c($gp)
    a2 = *(int32_t*)((s1) + 0x1c);                              // 0x005a66a0: lw $a2, 0x1c($s1)
    a3 = *(int32_t*)((s1) + 0x20);                              // 0x005a66a4: lw $a3, 0x20($s1)
    v0 = 0x3f80 << 16;                                          // 0x005a66a8: lui $v0, 0x3f80
    t0 = *(int32_t*)((s1) + 0x24);                              // 0x005a66ac: lw $t0, 0x24($s1)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x005a66b0: mtc1 $zero, $f14
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a66b4: mtc1 $v0, $f13
    a0 = s0 + 0x560;                                            // 0x005a66b8: addiu $a0, $s0, 0x560
    a1 = 2;                                                     // 0x005a66bc: addiu $a1, $zero, 2
    t1 = s0 + 0xb4;                                             // 0x005a66c0: addiu $t1, $s0, 0xb4
    func_005a5de0();  // 5a5de0                                 // 0x005a66c4: jal 0x5a5de0
    FPU_F15 = FPU_F14;                                          // 0x005a66c8: mov.s $f15, $f14
    FPU_F12 = *(float*)((gp) + -0x7e68);  // Load float         // 0x005a66cc: lwc1 $f12, -0x7e68($gp)
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x005a66d0: lw $a2, 0x10($s1)
    a3 = *(int32_t*)((s1) + 0x14);                              // 0x005a66d4: lw $a3, 0x14($s1)
    v0 = 0xbf80 << 16;                                          // 0x005a66d8: lui $v0, 0xbf80
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x005a66dc: lw $t0, 0x18($s1)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x005a66e0: mtc1 $zero, $f14
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a66e4: mtc1 $v0, $f13
    a0 = s0 + 0x620;                                            // 0x005a66e8: addiu $a0, $s0, 0x620
    t1 = s0 + 0xb4;                                             // 0x005a66ec: addiu $t1, $s0, 0xb4
    a1 = 2;                                                     // 0x005a66f0: addiu $a1, $zero, 2
    func_005a5de0();  // 5a5de0                                 // 0x005a66f4: jal 0x5a5de0
    FPU_F15 = FPU_F14;                                          // 0x005a66f8: mov.s $f15, $f14
label_0x5a66fc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a66fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a6700: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a6704: lq $s0, 0($sp)
    return;                                                     // 0x005a6708: jr $ra
    sp = sp + 0x30;                                             // 0x005a670c: addiu $sp, $sp, 0x30
}