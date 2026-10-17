void func_00579430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00579430: addiu $sp, $sp, -0x10
    at = 0x39 << 16;                                            // 0x00579434: lui $at, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x00579438: sd $ra, 0($sp)
    a0 = g_00388dd4;  // Global at 0x00388dd4                   // 0x0057943c: lw $a0, -0x722c($at)
    if (a0 == 0) goto label_0x5794cc;                           // 0x00579440: beqz $a0, 0x5794cc
    at = 0x39 << 16;                                            // 0x00579444: lui $at, 0x39
    v1 = g_00388dd0;  // Global at 0x00388dd0                   // 0x00579448: lw $v1, -0x7230($at)
    if (v1 == 0) goto label_0x5794cc;                           // 0x0057944c: beqz $v1, 0x5794cc
    /* nop */                                                   // 0x00579450: nop 
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x00579454: lh $v0, 0xc($a0)
    if (v0 != 0) goto label_0x579498;                           // 0x00579458: bnez $v0, 0x579498
    at = 0x31 << 16;                                            // 0x0057945c: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x00579460: lui $at, 0x31
    v0 = 0x71 << 16;                                            // 0x00579464: lui $v0, 0x71
    v1 = g_003137dd;  // Global at 0x003137dd                   // 0x00579468: lbu $v1, 0x37dd($at)
    v0 = 0x00717e38;  // v0 + 0x7e38                            // 0x0057946c: addiu $v0, $v0, 0x7e38
    a0 = 0x188;                                                 // 0x00579470: addiu $a0, $zero, 0x188
    a1 = 0x198;                                                 // 0x00579474: addiu $a1, $zero, 0x198
    a3 = 1;                                                     // 0x00579478: addiu $a3, $zero, 1
    v1 = v1 << 1;                                               // 0x0057947c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00579480: addu $v0, $v0, $v1
    a2 = *(int8_t*)(v0);                                        // 0x00579484: lb $a2, 0($v0)
    func_005794e0();  // 5794e0                                 // 0x00579488: jal 0x5794e0
    t0 = 0xc0c0 << 16;                                          // 0x0057948c: lui $t0, 0xc0c0
    goto label_0x5794c4;                                        // 0x00579490: b 0x5794c4
    /* nop */                                                   // 0x00579494: nop 
label_0x579498:
    v0 = 0x71 << 16;                                            // 0x00579498: lui $v0, 0x71
    v1 = g_003137dd;  // Global at 0x003137dd                   // 0x0057949c: lbu $v1, 0x37dd($at)
    v0 = 0x00717e39;  // v0 + 0x7e39                            // 0x005794a0: addiu $v0, $v0, 0x7e39
    a0 = 0x1d0;                                                 // 0x005794a4: addiu $a0, $zero, 0x1d0
    a1 = 0x198;                                                 // 0x005794a8: addiu $a1, $zero, 0x198
    a3 = 1;                                                     // 0x005794ac: addiu $a3, $zero, 1
    v1 = v1 << 1;                                               // 0x005794b0: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005794b4: addu $v0, $v0, $v1
    a2 = *(int8_t*)(v0);                                        // 0x005794b8: lb $a2, 0($v0)
    func_005794e0();  // 5794e0                                 // 0x005794bc: jal 0x5794e0
    t0 = 0xc0c0 << 16;                                          // 0x005794c0: lui $t0, 0xc0c0
label_0x5794c4:
    at = 0x39 << 16;                                            // 0x005794c4: lui $at, 0x39
    g_00388dd0 = 0;  // Global at 0x00388dd0                    // 0x005794c8: sw $zero, -0x7230($at)
label_0x5794cc:
    ra = *(int64_t*)(sp);                                       // 0x005794cc: ld $ra, 0($sp)
    return;                                                     // 0x005794d0: jr $ra
    sp = sp + 0x10;                                             // 0x005794d4: addiu $sp, $sp, 0x10
}