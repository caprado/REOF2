void func_0054d890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054d890: addiu $sp, $sp, -0x50
    at = 0x63 << 16;                                            // 0x0054d894: lui $at, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054d898: sd $ra, 0x30($sp)
    v1 = 6;                                                     // 0x0054d89c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054d8a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054d8a4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d8a8: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x40) = a0;                             // 0x0054d8ac: sd $a0, 0x40($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d8b0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54d9f0;                          // 0x0054d8b4: beq $a0, $v1, 0x54d9f0
    /* nop */                                                   // 0x0054d8b8: nop 
    a0 = *(int8_t*)((sp) + 0x40);                               // 0x0054d8bc: lb $a0, 0x40($sp)
    if (a0 != 0) goto label_0x54d9d0;                           // 0x0054d8c0: bnez $a0, 0x54d9d0
    v1 = -1;                                                    // 0x0054d8c4: addiu $v1, $zero, -1
    a0 = sp + 0x4f;                                             // 0x0054d8c8: addiu $a0, $sp, 0x4f
    func_005c8850();  // 5c8850                                 // 0x0054d8cc: jal 0x5c8850
    a1 = sp + 0x48;                                             // 0x0054d8d0: addiu $a1, $sp, 0x48
    a1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0054d8d4: lbu $a1, 0x4f($sp)
    a0 = 0x60 << 16;                                            // 0x0054d8d8: lui $a0, 0x60
    a2 = 0;                                                     // 0x0054d8dc: move $a2, $zero
    goto label_0x54d924;                                        // 0x0054d8e0: b 0x54d924
    a0 = 0x005ff660;  // a0 + -0x9a0                            // 0x0054d8e4: addiu $a0, $a0, -0x9a0
label_0x54d8e8:
    v0 = *(int32_t*)((sp) + 0x48);                              // 0x0054d8e8: lw $v0, 0x48($sp)
    v1 = a2 << 1;                                               // 0x0054d8ec: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0054d8f0: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0054d8f4: sll $v1, $v1, 2
    a2 = a2 + 1;                                                // 0x0054d8f8: addiu $a2, $a2, 1
    v1 = a0 + v1;                                               // 0x0054d8fc: addu $v1, $a0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0054d900: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0054d904: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054d908: lwc1 $f0, 8($v0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0054d90c: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0054d910: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0054d914: swc1 $f0, 8($v1)
    v0 = *(int32_t*)((sp) + 0x48);                              // 0x0054d918: lw $v0, 0x48($sp)
    v0 = v0 + 0xc;                                              // 0x0054d91c: addiu $v0, $v0, 0xc
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x0054d920: sw $v0, 0x48($sp)
label_0x54d924:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x0054d924: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x54d8e8;                           // 0x0054d928: bnez $v0, 0x54d8e8
    at = 0x31 << 16;                                            // 0x0054d92c: lui $at, 0x31
    a1 = 0;                                                     // 0x0054d930: move $a1, $zero
    a0 = g_00313814;  // Global at 0x00313814                   // 0x0054d934: lw $a0, 0x3814($at)
    func_00107c70();  // 107c70                                 // 0x0054d938: jal 0x107c70
    a2 = 0x2100;                                                // 0x0054d93c: addiu $a2, $zero, 0x2100
    at = 0x31 << 16;                                            // 0x0054d940: lui $at, 0x31
    s2 = g_00313814;  // Global at 0x00313814                   // 0x0054d944: lw $s2, 0x3814($at)
    goto label_0x54d9a0;                                        // 0x0054d948: b 0x54d9a0
    s0 = 0;                                                     // 0x0054d94c: move $s0, $zero
label_0x54d950:
    v0 = 0x60 << 16;                                            // 0x0054d950: lui $v0, 0x60
    v1 = v1 + s0;                                               // 0x0054d954: addu $v1, $v1, $s0
    v0 = 0x005ff660;  // v0 + -0x9a0                            // 0x0054d958: addiu $v0, $v0, -0x9a0
    v1 = v1 << 2;                                               // 0x0054d95c: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x0054d960: addu $s1, $v0, $v1
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0054d964: lw $a1, 8($s1)
    a2 = *(int32_t*)(s1);                                       // 0x0054d968: lw $a2, 0($s1)
    func_00107ab8();  // 107ab8                                 // 0x0054d96c: jal 0x107ab8
    a0 = s2;                                                    // 0x0054d970: move $a0, $s2
    v1 = 0x63 << 16;                                            // 0x0054d974: lui $v1, 0x63
    a0 = s0 << 2;                                               // 0x0054d978: sll $a0, $s0, 2
    v1 = 0x0062ddf0;  // v1 + -0x2210                           // 0x0054d97c: addiu $v1, $v1, -0x2210
    s0 = s0 + 1;                                                // 0x0054d980: addiu $s0, $s0, 1
    a0 = v1 + a0;                                               // 0x0054d984: addu $a0, $v1, $a0
    *(uint32_t*)((a0) + 0x8e8) = s2;                            // 0x0054d988: sw $s2, 0x8e8($a0)
    v1 = -0x40;                                                 // 0x0054d98c: addiu $v1, $zero, -0x40
    a0 = *(int32_t*)(s1);                                       // 0x0054d990: lw $a0, 0($s1)
    a0 = s2 + a0;                                               // 0x0054d994: addu $a0, $s2, $a0
    a0 = a0 + 0x3f;                                             // 0x0054d998: addiu $a0, $a0, 0x3f
    s2 = a0 & v1;                                               // 0x0054d99c: and $s2, $a0, $v1
label_0x54d9a0:
    v1 = *(uint8_t*)((sp) + 0x4f);                              // 0x0054d9a0: lbu $v1, 0x4f($sp)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0054d9a4: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x54d950;                           // 0x0054d9a8: bnez $v1, 0x54d950
    v1 = s0 << 1;                                               // 0x0054d9ac: sll $v1, $s0, 1
    at = 0x63 << 16;                                            // 0x0054d9b0: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054d9b4: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x0054d9b8: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054d9bc: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x0054d9c0: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x0054d9c4: lui $at, 0x63
    goto label_0x54d9f0;                                        // 0x0054d9c8: b 0x54d9f0
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054d9cc: sb $v1, -0x2201($at)
label_0x54d9d0:
    if (a0 != v1) goto label_0x54d9f0;                          // 0x0054d9d0: bne $a0, $v1, 0x54d9f0
    at = 0x63 << 16;                                            // 0x0054d9d4: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054d9d8: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x0054d9dc: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054d9e0: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x0054d9e4: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x0054d9e8: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054d9ec: sb $v1, -0x2201($at)
label_0x54d9f0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054d9f0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054d9f4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d9f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d9fc: lq $s0, 0($sp)
    return;                                                     // 0x0054da00: jr $ra
    sp = sp + 0x50;                                             // 0x0054da04: addiu $sp, $sp, 0x50
}