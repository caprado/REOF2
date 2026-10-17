void func_0071dd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071dd50: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0071dd54: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0071dd58: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071dd5c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0071dd60: sd $ra, 0x10($sp)
    v1 = 0x72 << 16;                                            // 0x0071dd64: lui $v1, 0x72
    v1 = 0x0071ddb0;  // v1 + -0x2250                           // 0x0071dd68: addiu $v1, $v1, -0x2250
    v0 = g_0071ddb0;  // Global at 0x0071ddb0                   // 0x0071dd6c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71dd90;                           // 0x0071dd70: bnez $v0, 0x71dd90
    /* nop */                                                   // 0x0071dd74: nop 
    a0 = 0x72 << 16;                                            // 0x0071dd78: lui $a0, 0x72
    a0 = 0x0071ddc4;  // a0 + -0x223c                           // 0x0071dd7c: addiu $a0, $a0, -0x223c
    a3 = g_0071ddb8;  // Global at 0x0071ddb8                   // 0x0071dd80: lw $a3, 8($v1)
    a1 = g_0071ddbc;  // Global at 0x0071ddbc                   // 0x0071dd84: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071dd88: jal 0x714f00
    a2 = g_0071ddb4;  // Global at 0x0071ddb4                   // 0x0071dd8c: lw $a2, 4($v1)
label_0x71dd90:
    goto label_0x71ddc4;                                        // 0x0071dd90: b 0x71ddc4
    /* nop */                                                   // 0x0071dd94: nop 
    at = t2 + t0;                                               // 0x0071dd98: add $at, $t2, $t0
    func_016c3a0c();  // 16c3a0c                                // 0x0071dd9c: jal 0x16c3a0c
    sp = *(int32_t*)((a2) + -0x263);                            // 0x0071dda0: lw $sp, -0x263($a2)
    func_01deaed0();  // 1deaed0                                // 0x0071dda4: jal 0x1deaed0
    func_000796d8();  // 796d8                                  // 0x0071dda8: jal 0x796d8
    t4 = *(int32_t*)((t1) + 0x5775);                            // 0x0071ddac: lw $t4, 0x5775($t1)
    /* nop */                                                   // 0x0071ddb0: nop 
    s5 = v0 + -0x55bd;                                          // 0x0071ddb4: daddi $s5, $v0, -0x55bd
    VPU_VF1 = *(vec128_t*)0xffffe4a8;  // Load 128-bit vector   // 0x0071ddb8: lqc2 $vf1, -0x1b58($zero)
    s5 = v0 + -0x558d;                                          // 0x0071ddbc: daddi $s5, $v0, -0x558d
    /* nop */                                                   // 0x0071ddc0: nop 
label_0x71ddc4:
    v0 = at ^ 0x6881;                                           // 0x0071ddc4: xori $v0, $at, 0x6881
    a1 = 0x75 << 16;                                            // 0x0071ddc8: lui $a1, 0x75
    *(vec128_t*)((k1) + 0x2852) = t0;                           // 0x0071ddcc: sq $t0, 0x2852($k1)
    v0 = s5 & 0x6141;                                           // 0x0071ddd0: andi $v0, $s5, 0x6141
    a1 = 0x0074adf8;  // a1 + -0x5208                           // 0x0071ddd4: addiu $a1, $a1, -0x5208
    func_0071d8e0();  // 71d8e0                                 // 0x0071ddd8: jal 0x71d8e0
    if (a1 == v0) { /* andi to $zero (no effect) */ goto label_0x727f2c; }  // 0x0071dddc: beql $a1, $v0, 0x727f2c
    /* (delay slot executed only when the branch above is taken) */  // 0x0071dde0: andi $zero, $a1, 0x2c10
    v0 = s5 & 0x4881;                                           // 0x0071dde4: andi $v0, $s5, 0x4881
    func_0071da18();  // 71da18                                 // 0x0071dde8: jal 0x71da18
    /* andi to $zero (no effect) */                             // 0x0071ddec: andi $zero, $a1, 0x6851
    v0 = at ^ 0x6c81;                                           // 0x0071ddf0: xori $v0, $at, 0x6c81
    goto label_0x71de24;                                        // 0x0071ddf4: b 0x71de24
    /* nop */                                                   // 0x0071ddf8: nop 
    func_03ea6af4();  // 3ea6af4                                // 0x0071ddfc: jal 0x3ea6af4
    func_00040ea0();  // 40ea0                                  // 0x0071de00: jal 0x40ea0
    s4 = *(int32_t*)((a0) + -0x3d0b);                           // 0x0071de04: lw $s4, -0x3d0b($a0)
    t3 = a0 + t0;                                               // 0x0071de08: add $t3, $a0, $t0
    *(uint64_t*)((fp) + -0xc66) = s3;                           // 0x0071de0c: sd $s3, -0xc66($fp)
    t0 = a3 + -0x3080;                                          // 0x0071de10: addiu $t0, $a3, -0x3080
    s4 = at + -0x55ab;                                          // 0x0071de14: daddi $s4, $at, -0x55ab
    VPU_VF1 = *(vec128_t*)0xffffe4a9;  // Load 128-bit vector   // 0x0071de18: lqc2 $vf1, -0x1b57($zero)
    s4 = at + -0x559b;                                          // 0x0071de1c: daddi $s4, $at, -0x559b
    /* nop */                                                   // 0x0071de20: nop 
label_0x71de24:
    v0 = 0x72 << 16;                                            // 0x0071de24: lui $v0, 0x72
    v0 = 0x0071de14;  // v0 + -0x21ec                           // 0x0071de28: addiu $v0, $v0, -0x21ec
    a0 = 0x72 << 16;                                            // 0x0071de2c: lui $a0, 0x72
    a0 = 0x0071ddf4;  // a0 + -0x220c                           // 0x0071de30: addiu $a0, $a0, -0x220c
    a3 = g_0071de18;  // Global at 0x0071de18                   // 0x0071de34: lw $a3, 4($v0)
    a1 = g_0071de1c;  // Global at 0x0071de1c                   // 0x0071de38: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071de3c: jal 0x714f00
    a2 = g_0071de14;  // Global at 0x0071de14                   // 0x0071de40: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x0071de44: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0071de48: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071de4c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0071de50: ld $ra, 0x10($sp)
    return;                                                     // 0x0071de54: jr $ra
    sp = sp + 0x20;                                             // 0x0071de58: addiu $sp, $sp, 0x20
}