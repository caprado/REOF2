void func_0034d440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034d440: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034d444: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034d448: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0034d44c: move $s0, $a0
    func_001b7a70();  // 1b7a70                                 // 0x0034d450: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034d454: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34d50c;                           // 0x0034d458: bnez $v0, 0x34d50c
    /* nop */                                                   // 0x0034d45c: nop 
    v0 = 0x33 << 16;                                            // 0x0034d460: lui $v0, 0x33
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034d464: addiu $v0, $v0, -0x1f10
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d468: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d46c: lw $v0, -0x6240($gp)
    v0 = *(int32_t*)(v0);                                       // 0x0034d470: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34d494;                           // 0x0034d474: bnez $v0, 0x34d494
    a0 = 0x200;                                                 // 0x0034d478: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034d47c: jal 0x34cd90
    a1 = 0x140;                                                 // 0x0034d480: addiu $a1, $zero, 0x140
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d484: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034d488: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x34d50c;                           // 0x0034d48c: beqz $v1, 0x34d50c
    /* nop */                                                   // 0x0034d490: nop 
label_0x34d494:
    if (s0 != 0) goto label_0x34d4b0;                           // 0x0034d494: bnez $s0, 0x34d4b0
    a0 = 0x36 << 16;                                            // 0x0034d498: lui $a0, 0x36
    a0 = 0x36 << 16;                                            // 0x0034d49c: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034d4a0: jal 0x1aaca0
    a0 = 0x0035f740;  // a0 + -0x8c0                            // 0x0034d4a4: addiu $a0, $a0, -0x8c0
    goto label_0x34d4bc;                                        // 0x0034d4a8: b 0x34d4bc
    v1 = -1;                                                    // 0x0034d4ac: addiu $v1, $zero, -1
label_0x34d4b0:
    func_001aaca0();  // 1aaca0                                 // 0x0034d4b0: jal 0x1aaca0
    a0 = 0x0035f750;  // a0 + -0x8b0                            // 0x0034d4b4: addiu $a0, $a0, -0x8b0
    v1 = -1;                                                    // 0x0034d4b8: addiu $v1, $zero, -1
label_0x34d4bc:
    if (v0 != v1) goto label_0x34d4d4;                          // 0x0034d4bc: bne $v0, $v1, 0x34d4d4
    a2 = v0;                                                    // 0x0034d4c0: move $a2, $v0
    func_0034d560();  // 34d560                                 // 0x0034d4c4: jal 0x34d560
    /* nop */                                                   // 0x0034d4c8: nop 
    goto label_0x34d510;                                        // 0x0034d4cc: b 0x34d510
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034d4d0: ld $ra, 0x10($sp)
label_0x34d4d4:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d4d4: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034d4d8: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034d4dc: jal 0x1624c8
    a1 = 3;                                                     // 0x0034d4e0: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d4e4: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034d4e8: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034d4ec: jal 0x162320
    a1 = 0;                                                     // 0x0034d4f0: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d4f4: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034d4f8: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034d4fc: lw $a0, 0($v0)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d500: lw $v0, -0x6240($gp)
    func_00162468();  // 162468                                 // 0x0034d504: jal 0x162468
    a0 = *(int32_t*)(v0);                                       // 0x0034d508: lw $a0, 0($v0)
label_0x34d50c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034d50c: ld $ra, 0x10($sp)
label_0x34d510:
    s0 = *(vec128_t*)(sp);                                      // 0x0034d510: lq $s0, 0($sp)
    return;                                                     // 0x0034d514: jr $ra
    sp = sp + 0x20;                                             // 0x0034d518: addiu $sp, $sp, 0x20
}