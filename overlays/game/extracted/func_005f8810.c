void func_005f8810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f8810: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x005f8814: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f8818: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f881c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x005f8820: lbu $v1, 0xbbb($a0)
    if (v1 != v0) goto label_0x5f8844;                          // 0x005f8824: bne $v1, $v0, 0x5f8844
    s0 = a0;                                                    // 0x005f8828: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x005f882c: lwc1 $f1, 0xd40($s0)
    v0 = 0x4348 << 16;                                          // 0x005f8830: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f8834: mtc1 $v0, $f0
    a1 = 0 | 0xffff;                                            // 0x005f8838: ori $a1, $zero, 0xffff
    goto label_0x5f884c;                                        // 0x005f883c: b 0x5f884c
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x005f8840: add.s $f13, $f0, $f1
label_0x5f8844:
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x005f8844: lwc1 $f13, 0xbe8($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x005f8848: lw $a1, 0xca8($s0)
label_0x5f884c:
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x005f884c: lwc1 $f12, 0xbe4($s0)
    a0 = s0;                                                    // 0x005f8850: move $a0, $s0
    func_006129c0();  // 6129c0                                 // 0x005f8854: jal 0x6129c0
    a2 = 0x10;                                                  // 0x005f8858: addiu $a2, $zero, 0x10
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005f885c: lbu $v1, 9($s0)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x005f8860: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x5f887c;                           // 0x005f8864: bnez $v0, 0x5f887c
    at = (v1 < 0xc) ? 1 : 0;                                    // 0x005f8868: slti $at, $v1, 0xc
    if (at == 0) goto label_0x5f887c;                           // 0x005f886c: beqz $at, 0x5f887c
    a0 = s0;                                                    // 0x005f8870: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005f8874: jal 0x612150
    a1 = 0xfa;                                                  // 0x005f8878: addiu $a1, $zero, 0xfa
label_0x5f887c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005f887c: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x5f88ac;                           // 0x005f8880: bnez $v0, 0x5f88ac
    v1 = 1;                                                     // 0x005f8884: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005f8888: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005f888c: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005f8890: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005f8894: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005f8898: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005f889c: sb $v0, 0xce7($s0)
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x005f88a0: lbu $v0, 0xbc4($s0)
    v0 = v0 + s0;                                               // 0x005f88a4: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005f88a8: sb $zero, 0xf4($v0)
label_0x5f88ac:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005f88ac: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005f88b0: lui $v0, 0x72
    v0 = 0x0071d880;  // v0 + -0x2780                           // 0x005f88b4: addiu $v0, $v0, -0x2780
    v1 = v1 << 2;                                               // 0x005f88b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f88bc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005f88c0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005f88c4: jalr $v0
    a0 = s0;                                                    // 0x005f88c8: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005f88cc: lbu $a0, 9($s0)
    if (a0 < 0) goto label_0x5f88e4;                            // 0x005f88d0: bltz $a0, 0x5f88e4
    v1 = 0xa;                                                   // 0x005f88d4: addiu $v1, $zero, 0xa
    at = (a0 < 3) ? 1 : 0;                                      // 0x005f88d8: slti $at, $a0, 3
    if (at != 0) goto label_0x5f88ec;                           // 0x005f88dc: bnez $at, 0x5f88ec
    /* nop */                                                   // 0x005f88e0: nop 
label_0x5f88e4:
    if (a0 != v1) goto label_0x5f88f8;                          // 0x005f88e4: bne $a0, $v1, 0x5f88f8
    /* nop */                                                   // 0x005f88e8: nop 
label_0x5f88ec:
    a0 = s0;                                                    // 0x005f88ec: move $a0, $s0
    func_005b0370();  // 5b0370                                 // 0x005f88f0: jal 0x5b0370
    a1 = s0 + 0xc55;                                            // 0x005f88f4: addiu $a1, $s0, 0xc55
label_0x5f88f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f88f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f88fc: lq $s0, 0($sp)
    return;                                                     // 0x005f8900: jr $ra
    sp = sp + 0x20;                                             // 0x005f8904: addiu $sp, $sp, 0x20
}