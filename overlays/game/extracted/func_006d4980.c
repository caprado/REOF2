void func_006d4980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4980: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4984: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d4988: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xd81) = 0;                              // 0x006d498c: sb $zero, 0xd81($a0)
    s0 = a0;                                                    // 0x006d4990: move $s0, $a0
    *(uint8_t*)((a0) + 0xd84) = 0;                              // 0x006d4994: sb $zero, 0xd84($a0)
    func_006d4a40();  // 6d4a40                                 // 0x006d4998: jal 0x6d4a40
    *(uint16_t*)((a0) + 0xc4c) = 0;                             // 0x006d499c: sh $zero, 0xc4c($a0)
    at = 0x75 << 16;                                            // 0x006d49a0: lui $at, 0x75
    a0 = s0;                                                    // 0x006d49a4: move $a0, $s0
    v0 = g_0074caf0;  // Global at 0x0074caf0                   // 0x006d49a8: lw $v0, -0x3510($at)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x006d49ac: sw $v0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x006d49b0: lui $at, 0x25
    v0 = g_0024a320;  // Global at 0x0024a320                   // 0x006d49b4: lw $v0, -0x5ce0($at)
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x006d49b8: sw $v0, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006d49bc: lui $at, 0x73
    v0 = g_007350ec;  // Global at 0x007350ec                   // 0x006d49c0: lw $v0, 0x50ec($at)
    v0 = *(int32_t*)(v0);                                       // 0x006d49c4: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006d49c8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006d49cc: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006d49d0: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006d49d4: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006d49d8: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006d49dc: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006d49e0: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006d49e4: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006d49e8: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006d49ec: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006d49f0: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006d49f4: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006d49f8: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006d49fc: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006d4a00: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006d4a04: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006d4a08: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006d4a0c: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006d4a10: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006d4a14: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006d4a18: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006d4a1c: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006d4a20: swc1 $f1, 0x1c4($s0)
    func_006d4b20();  // 6d4b20                                 // 0x006d4a24: jal 0x6d4b20
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006d4a28: swc1 $f0, 0x1c8($s0)
    v1 = v0 & 0xff;                                             // 0x006d4a2c: andi $v1, $v0, 0xff
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4a30: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d4a34: lq $s0, 0($sp)
    return;                                                     // 0x006d4a38: jr $ra
    sp = sp + 0x20;                                             // 0x006d4a3c: addiu $sp, $sp, 0x20
}