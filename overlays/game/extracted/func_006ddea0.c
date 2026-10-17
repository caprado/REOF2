void func_006ddea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ddea0: addiu $sp, $sp, -0x20
    at = 0x75 << 16;                                            // 0x006ddea4: lui $at, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ddea8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ddeac: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xd81) = 0;                              // 0x006ddeb0: sb $zero, 0xd81($a0)
    s0 = a0;                                                    // 0x006ddeb4: move $s0, $a0
    *(uint16_t*)((a0) + 0xd60) = 0;                             // 0x006ddeb8: sh $zero, 0xd60($a0)
    *(uint16_t*)((a0) + 0xc4c) = 0;                             // 0x006ddebc: sh $zero, 0xc4c($a0)
    v0 = g_0074caf4;  // Global at 0x0074caf4                   // 0x006ddec0: lw $v0, -0x350c($at)
    *(uint32_t*)((a0) + 0x1a8) = v0;                            // 0x006ddec4: sw $v0, 0x1a8($a0)
    at = 0x25 << 16;                                            // 0x006ddec8: lui $at, 0x25
    v0 = g_0024a324;  // Global at 0x0024a324                   // 0x006ddecc: lw $v0, -0x5cdc($at)
    *(uint32_t*)((a0) + 0x1d8) = v0;                            // 0x006dded0: sw $v0, 0x1d8($a0)
    at = 0x73 << 16;                                            // 0x006dded4: lui $at, 0x73
    v0 = g_007350ec;  // Global at 0x007350ec                   // 0x006dded8: lw $v0, 0x50ec($at)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006ddedc: lw $v0, 4($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006ddee0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006ddee4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006ddee8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006ddeec: lwc1 $f0, 0xc($v0)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x006ddef0: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x006ddef4: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x006ddef8: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x006ddefc: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x006ddf00: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x006ddf04: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x006ddf08: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x006ddf0c: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x006ddf10: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x006ddf14: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x006ddf18: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x006ddf1c: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x006ddf20: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x006ddf24: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x006ddf28: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x006ddf2c: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x006ddf30: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x006ddf34: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x006ddf38: swc1 $f1, 0x1c4($a0)
    func_006de5a0();  // 6de5a0                                 // 0x006ddf3c: jal 0x6de5a0
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x006ddf40: swc1 $f0, 0x1c8($a0)
    if (v0 == 0) goto label_0x6ddf98;                           // 0x006ddf44: beqz $v0, 0x6ddf98
    a0 = s0;                                                    // 0x006ddf48: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006ddf4c: lbu $v1, 4($s0)
    if (v1 == 0) goto label_0x6ddf94;                           // 0x006ddf50: beqz $v1, 0x6ddf94
    /* nop */                                                   // 0x006ddf54: nop 
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x006ddf58: lh $a0, 0x540($s0)
    v1 = *(int16_t*)((s0) + 0xd66);                             // 0x006ddf5c: lh $v1, 0xd66($s0)
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006ddf60: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x6ddf94;                           // 0x006ddf64: bnez $v1, 0x6ddf94
    /* nop */                                                   // 0x006ddf68: nop 
    a0 = a0 + -0x3e8;                                           // 0x006ddf6c: addiu $a0, $a0, -0x3e8
    v1 = 2;                                                     // 0x006ddf70: addiu $v1, $zero, 2
    *(uint16_t*)((s0) + 0xd66) = a0;                            // 0x006ddf74: sh $a0, 0xd66($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006ddf78: sb $v1, 8($s0)
    a0 = 4;                                                     // 0x006ddf7c: addiu $a0, $zero, 4
    v1 = 0xff;                                                  // 0x006ddf80: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006ddf84: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ddf88: sb $v1, 0xa($s0)
    goto label_0x6ddfa0;                                        // 0x006ddf8c: b 0x6ddfa0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ddf90: sb $zero, 0xb($s0)
label_0x6ddf94:
    a0 = s0;                                                    // 0x006ddf94: move $a0, $s0
label_0x6ddf98:
    func_006ddfb0();  // 6ddfb0                                 // 0x006ddf98: jal 0x6ddfb0
    /* nop */                                                   // 0x006ddf9c: nop 
label_0x6ddfa0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ddfa0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ddfa4: lq $s0, 0($sp)
    return;                                                     // 0x006ddfa8: jr $ra
    sp = sp + 0x20;                                             // 0x006ddfac: addiu $sp, $sp, 0x20
}