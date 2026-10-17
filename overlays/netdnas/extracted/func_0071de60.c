void func_0071de60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071de60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0071de64: sd $s0, 0($sp)
    s0 = -1;                                                    // 0x0071de68: addiu $s0, $zero, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071de6c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0071de70: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071de74: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0071de78: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071de7c: sd $ra, 0x18($sp)
    v1 = 0x72 << 16;                                            // 0x0071de80: lui $v1, 0x72
    v1 = 0x0071decc;  // v1 + -0x2134                           // 0x0071de84: addiu $v1, $v1, -0x2134
    v0 = g_0071decc;  // Global at 0x0071decc                   // 0x0071de88: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x71deac;                           // 0x0071de8c: bnez $v0, 0x71deac
    /* nop */                                                   // 0x0071de90: nop 
    a0 = 0x72 << 16;                                            // 0x0071de94: lui $a0, 0x72
    a0 = 0x0071dee0;  // a0 + -0x2120                           // 0x0071de98: addiu $a0, $a0, -0x2120
    a3 = g_0071ded4;  // Global at 0x0071ded4                   // 0x0071de9c: lw $a3, 8($v1)
    a1 = g_0071ded8;  // Global at 0x0071ded8                   // 0x0071dea0: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071dea4: jal 0x714f00
    a2 = g_0071ded0;  // Global at 0x0071ded0                   // 0x0071dea8: lw $a2, 4($v1)
label_0x71deac:
    goto label_0x71dee0;                                        // 0x0071deac: b 0x71dee0
    /* nop */                                                   // 0x0071deb0: nop 
    s0 = t1 + -0x73e8;                                          // 0x0071deb4: addiu $s0, $t1, -0x73e8
    s1 = *(int32_t*)((a0) + -0x72e3);                           // 0x0071deb8: lw $s1, -0x72e3($a0)
    t5 = t3 + s5;                                               // 0x0071debc: add $t5, $t3, $s5
    func_01adea2c();  // 1adea2c                                // 0x0071dec0: jal 0x1adea2c
    s2 = *(int32_t*)((t7) + -0xd33);                            // 0x0071dec4: lw $s2, -0xd33($t7)
    *(uint8_t*)((s4) + 0x2331) = t2;                            // 0x0071dec8: sb $t2, 0x2331($s4)
    /* nop */                                                   // 0x0071decc: nop 
    if (t5 > 0) { goto label_0x72ccf0; }                        // 0x0071ded0: bgtzl $t5, 0x72ccf0
    /* (delay slot executed only when the branch above is taken) */  // 0x0071ded4: nop 
label_0x71ded8:
    if (t5 > 0) { goto label_0x72cd48; }                        // 0x0071ded8: bgtzl $t5, 0x72cd48
    /* (delay slot executed only when the branch above is taken) */  // 0x0071dedc: nop 
label_0x71dee0:
    if (0 != 0) goto label_0x739ebc;                            // 0x0071dee0: bnez $zero, 0x739ebc
    if (s3 > 0) goto label_0x7196b0;                            // 0x0071dee4: bgtz $s3, 0x7196b0
    s5 = 0xf062 << 16;                                          // 0x0071dee8: lui $s5, 0xf062
    if (0 > 0) { *(vec128_t*)((at) + 0x6ff6) = v0; goto label_0x719ec8; }  // 0x0071deec: bgtzl $zero, 0x719ec8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071def0: sq $v0, 0x6ff6($at)
    s3 = 0xaff6 << 16;                                          // 0x0071def4: lui $s3, 0xaff6
    if (at != a3) { goto label_0x71df2c; goto label_0x71ded8; } // 0x0071def8: bnel $at, $a3, 0x71ded8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071defc: b 0x71df2c
    /* nop */                                                   // 0x0071df00: nop 
    func_032c5cc8();  // 32c5cc8                                // 0x0071df04: jal 0x32c5cc8
    v0 = *(int16_t*)((s4) + 0x7dd3);                            // 0x0071df08: lh $v0, 0x7dd3($s4)
    *(uint64_t*)((t1) + -0x1436) = t3;                          // 0x0071df0c: sd $t3, -0x1436($t1)
    func_03a1e7b4();  // 3a1e7b4                                // 0x0071df10: jal 0x3a1e7b4
    s7 = *(int16_t*)((a3) + -0x6c75);                           // 0x0071df14: lh $s7, -0x6c75($a3)
    t4 = fp + -0x7788;                                          // 0x0071df18: addiu $t4, $fp, -0x7788
    if (t5 > 0) { /* .word 0x00000001 (not an instruction) */ goto label_0x700bec; }  // 0x0071df1c: bgtzl $t5, 0x700bec
    /* (delay slot executed only when the branch above is taken) */  // 0x0071df20: .word 0x00000001
    if (t5 > 0) { goto label_0x700be4; }                        // 0x0071df24: bgtzl $t5, 0x700be4
    /* (delay slot executed only when the branch above is taken) */  // 0x0071df28: nop 
label_0x71df2c:
    v0 = 0x72 << 16;                                            // 0x0071df2c: lui $v0, 0x72
    v0 = 0x0071df1c;  // v0 + -0x20e4                           // 0x0071df30: addiu $v0, $v0, -0x20e4
    a0 = 0x72 << 16;                                            // 0x0071df34: lui $a0, 0x72
    a0 = 0x0071defc;  // a0 + -0x2104                           // 0x0071df38: addiu $a0, $a0, -0x2104
    a3 = g_0071df20;  // Global at 0x0071df20                   // 0x0071df3c: lw $a3, 4($v0)
    a1 = g_0071df24;  // Global at 0x0071df24                   // 0x0071df40: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071df44: jal 0x714f00
    a2 = g_0071df1c;  // Global at 0x0071df1c                   // 0x0071df48: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x0071df4c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071df50: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0071df54: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0071df58: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071df5c: ld $ra, 0x18($sp)
    return;                                                     // 0x0071df60: jr $ra
    sp = sp + 0x20;                                             // 0x0071df64: addiu $sp, $sp, 0x20
}