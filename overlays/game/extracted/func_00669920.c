void func_00669920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00669920: addiu $sp, $sp, -0x20
    v0 = 0x20 << 16;                                            // 0x00669924: lui $v0, 0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00669928: sd $ra, 0x10($sp)
    at = 0x25 << 16;                                            // 0x0066992c: lui $at, 0x25
    *(vec128_t*)(sp) = s0;                                      // 0x00669930: sq $s0, 0($sp)
    v0 = 0x0020ffff;  // v0 | 0xffff                            // 0x00669934: ori $v0, $v0, 0xffff
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00669938: lbu $v1, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x0066993c: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00669940: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x00669944: sb $v1, 0xbfd($a0)
    *(uint16_t*)((a0) + 0xc4c) = 0;                             // 0x00669948: sh $zero, 0xc4c($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x0066994c: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x00669950: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x00669954: sb $v1, 0x115($a0)
    v1 = g_00249d00;  // Global at 0x00249d00                   // 0x00669958: lw $v1, -0x6300($at)
    *(uint32_t*)((a0) + 0x1a8) = v1;                            // 0x0066995c: sw $v1, 0x1a8($a0)
    at = 0x25 << 16;                                            // 0x00669960: lui $at, 0x25
    v1 = g_00249d04;  // Global at 0x00249d04                   // 0x00669964: lw $v1, -0x62fc($at)
    *(uint32_t*)((a0) + 0x1d8) = v1;                            // 0x00669968: sw $v1, 0x1d8($a0)
    at = 0x73 << 16;                                            // 0x0066996c: lui $at, 0x73
    v1 = g_007350b4;  // Global at 0x007350b4                   // 0x00669970: lw $v1, 0x50b4($at)
    v1 = *(int32_t*)(v1);                                       // 0x00669974: lw $v1, 0($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x00669978: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x0066997c: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00669980: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00669984: lwc1 $f0, 0xc($v1)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x00669988: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x0066998c: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x00669990: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x00669994: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x00669998: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x0066999c: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x006699a0: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x006699a4: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x006699a8: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x006699ac: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x006699b0: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x006699b4: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x006699b8: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x006699bc: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006699c0: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x006699c4: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x006699c8: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x006699cc: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x006699d0: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x006699d4: swc1 $f0, 0x1c8($a0)
    *(uint32_t*)((a0) + 0x190) = v0;                            // 0x006699d8: sw $v0, 0x190($a0)
    *(uint32_t*)((a0) + 0x194) = 0;                             // 0x006699dc: sw $zero, 0x194($a0)
    *(uint8_t*)((a0) + 0xd43) = 0;                              // 0x006699e0: sb $zero, 0xd43($a0)
    v0 = *(int16_t*)((a0) + 0xc4e);                             // 0x006699e4: lh $v0, 0xc4e($a0)
    if (v0 == 0) goto label_0x669a00;                           // 0x006699e8: beqz $v0, 0x669a00
    s0 = a0;                                                    // 0x006699ec: move $s0, $a0
    func_0066aed0();  // 66aed0                                 // 0x006699f0: jal 0x66aed0
    /* nop */                                                   // 0x006699f4: nop 
    goto label_0x669a24;                                        // 0x006699f8: b 0x669a24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006699fc: ld $ra, 0x10($sp)
label_0x669a00:
    func_00613780();  // 613780                                 // 0x00669a00: jal 0x613780
    /* nop */                                                   // 0x00669a04: nop 
    v0 = 6;                                                     // 0x00669a08: addiu $v0, $zero, 6
    a0 = s0;                                                    // 0x00669a0c: move $a0, $s0
    func_0066ad20();  // 66ad20                                 // 0x00669a10: jal 0x66ad20
    *(uint8_t*)((s0) + 0xd3c) = v0;                             // 0x00669a14: sb $v0, 0xd3c($s0)
    v1 = 1;                                                     // 0x00669a18: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0xd2a) = v1;                            // 0x00669a1c: sh $v1, 0xd2a($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669a20: ld $ra, 0x10($sp)
label_0x669a24:
    s0 = *(vec128_t*)(sp);                                      // 0x00669a24: lq $s0, 0($sp)
    return;                                                     // 0x00669a28: jr $ra
    sp = sp + 0x20;                                             // 0x00669a2c: addiu $sp, $sp, 0x20
}