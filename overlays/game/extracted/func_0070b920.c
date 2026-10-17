void func_0070b920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070b920: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070b924: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070b928: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070b92c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x0070b930: lbu $v0, 9($a0)
    at = (v0 < 4) ? 1 : 0;                                      // 0x0070b934: slti $at, $v0, 4
    if (at == 0) goto label_0x70b980;                           // 0x0070b938: beqz $at, 0x70b980
    s0 = a0;                                                    // 0x0070b93c: move $s0, $a0
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x0070b940: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x0070b944: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x0070b948: lwc1 $f13, 0xbe8($s0)
    func_006129c0();  // 6129c0                                 // 0x0070b94c: jal 0x6129c0
    a2 = 0x25;                                                  // 0x0070b950: addiu $a2, $zero, 0x25
    at = 0x49 << 16;                                            // 0x0070b954: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0070b958: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070b95c: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0070b960: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x70b980;                          // 0x0070b964: bne $s1, $v0, 0x70b980
    /* nop */                                                   // 0x0070b968: nop 
    v0 = *(int16_t*)((s0) + 0xd24);                             // 0x0070b96c: lh $v0, 0xd24($s0)
    if (v0 <= 0) goto label_0x70b980;                           // 0x0070b970: blez $v0, 0x70b980
    /* nop */                                                   // 0x0070b974: nop 
    v0 = v0 + -1;                                               // 0x0070b978: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd24) = v0;                            // 0x0070b97c: sh $v0, 0xd24($s0)
label_0x70b980:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0070b980: lbu $v1, 9($s0)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x0070b984: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x70b9a0;                           // 0x0070b988: bnez $v0, 0x70b9a0
    at = (v1 < 4) ? 1 : 0;                                      // 0x0070b98c: slti $at, $v1, 4
    if (at == 0) goto label_0x70b9a0;                           // 0x0070b990: beqz $at, 0x70b9a0
    a0 = s0;                                                    // 0x0070b994: move $a0, $s0
    func_00612150();  // 612150                                 // 0x0070b998: jal 0x612150
    a1 = 0xfa;                                                  // 0x0070b99c: addiu $a1, $zero, 0xfa
label_0x70b9a0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0070b9a0: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x70ba10;                           // 0x0070b9a4: bnez $v0, 0x70ba10
    at = 0x25 << 16;                                            // 0x0070b9a8: lui $at, 0x25
    v0 = g_0024a608;  // Global at 0x0024a608                   // 0x0070b9ac: lw $v0, -0x59f8($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0070b9b0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0070b9b4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0070b9b8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0070b9bc: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0070b9c0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0070b9c4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x0070b9c8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0070b9cc: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0070b9d0: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0070b9d4: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0070b9d8: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0070b9dc: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0070b9e0: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0070b9e4: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0070b9e8: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0070b9ec: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0070b9f0: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0070b9f4: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0070b9f8: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0070b9fc: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0070ba00: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0070ba04: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0070ba08: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0070ba0c: swc1 $f0, 0x1c8($s0)
label_0x70ba10:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0070ba10: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x0070ba14: lui $v0, 0x75
    v0 = 0x007507f0;  // v0 + 0x7f0                             // 0x0070ba18: addiu $v0, $v0, 0x7f0
    v1 = v1 << 2;                                               // 0x0070ba1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070ba20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070ba24: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0070ba28: jalr $v0
    a0 = s0;                                                    // 0x0070ba2c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070ba30: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070ba34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070ba38: lq $s0, 0($sp)
    return;                                                     // 0x0070ba3c: jr $ra
    sp = sp + 0x30;                                             // 0x0070ba40: addiu $sp, $sp, 0x30
}