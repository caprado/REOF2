void func_00348710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00348710: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00348714: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00348718: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034871c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00348720: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00348724: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x3487e0;                           // 0x00348728: beqz $v1, 0x3487e0
    /* nop */                                                   // 0x0034872c: nop 
    v1 = g_0024afe8;  // Global at 0x0024afe8 (gp-0x6108)       // 0x00348730: lbu $v1, -0x6108($gp)
    if (v1 != 0) goto label_0x3487e0;                           // 0x00348734: bnez $v1, 0x3487e0
    at = 0x36 << 16;                                            // 0x00348738: lui $at, 0x36
    s0 = g_00361910;  // Global at 0x00361910                   // 0x0034873c: lw $s0, 0x1910($at)
    if (s0 == 0) goto label_0x348764;                           // 0x00348740: beqz $s0, 0x348764
    s1 = 0;                                                     // 0x00348744: move $s1, $zero
label_0x348748:
    func_003483a0();  // 3483a0                                 // 0x00348748: jal 0x3483a0
    a0 = s0;                                                    // 0x0034874c: move $a0, $s0
    s1 = s1 + 1;                                                // 0x00348750: addiu $s1, $s1, 1
    s0 = s0 + 0x1100;                                           // 0x00348754: addiu $s0, $s0, 0x1100
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x00348758: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x348748;                           // 0x0034875c: bnez $v0, 0x348748
    /* nop */                                                   // 0x00348760: nop 
label_0x348764:
    goto label_0x348778;                                        // 0x00348764: b 0x348778
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00348768: lw $s0, -0x6134($gp)
label_0x34876c:
    func_003483a0();  // 3483a0                                 // 0x0034876c: jal 0x3483a0
    a0 = s0;                                                    // 0x00348770: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00348774: lw $s0, 0x1c($s0)
label_0x348778:
    /* nop */                                                   // 0x00348778: nop 
    /* nop */                                                   // 0x0034877c: nop 
    if (s0 != 0) goto label_0x34876c;                           // 0x00348780: bnez $s0, 0x34876c
    /* nop */                                                   // 0x00348784: nop 
    goto label_0x34879c;                                        // 0x00348788: b 0x34879c
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0034878c: lw $s0, -0x6144($gp)
label_0x348790:
    func_003484f0();  // 3484f0                                 // 0x00348790: jal 0x3484f0
    a0 = s0;                                                    // 0x00348794: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00348798: lw $s0, 0x1c($s0)
label_0x34879c:
    /* nop */                                                   // 0x0034879c: nop 
    /* nop */                                                   // 0x003487a0: nop 
    if (s0 != 0) goto label_0x348790;                           // 0x003487a4: bnez $s0, 0x348790
    /* nop */                                                   // 0x003487a8: nop 
    func_0034ad50();  // 34ad50                                 // 0x003487ac: jal 0x34ad50
    /* nop */                                                   // 0x003487b0: nop 
    at = 0x36 << 16;                                            // 0x003487b4: lui $at, 0x36
    s1 = g_00361910;  // Global at 0x00361910                   // 0x003487b8: lw $s1, 0x1910($at)
    if (s1 == 0) goto label_0x3487e0;                           // 0x003487bc: beqz $s1, 0x3487e0
    s0 = 0;                                                     // 0x003487c0: move $s0, $zero
label_0x3487c4:
    func_00348590();  // 348590                                 // 0x003487c4: jal 0x348590
    a0 = s1;                                                    // 0x003487c8: move $a0, $s1
    s0 = s0 + 1;                                                // 0x003487cc: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x003487d0: addiu $s1, $s1, 0x1100
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x003487d4: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x3487c4;                           // 0x003487d8: bnez $v1, 0x3487c4
    /* nop */                                                   // 0x003487dc: nop 
label_0x3487e0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x003487e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x003487e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x003487e8: lq $s0, 0($sp)
    return;                                                     // 0x003487ec: jr $ra
    sp = sp + 0x30;                                             // 0x003487f0: addiu $sp, $sp, 0x30
}