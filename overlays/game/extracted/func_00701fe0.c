void func_00701fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701fe0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701fe4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00701fe8: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xd6b) = 0;                              // 0x00701fec: sb $zero, 0xd6b($a0)
    s0 = a0;                                                    // 0x00701ff0: move $s0, $a0
    *(uint16_t*)((a0) + 0xd6e) = 0;                             // 0x00701ff4: sh $zero, 0xd6e($a0)
    *(uint16_t*)((a0) + 0xc4c) = 0;                             // 0x00701ff8: sh $zero, 0xc4c($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x00701ffc: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x00702000: ori $v0, $v0, 1
    func_007020d0();  // 7020d0                                 // 0x00702004: jal 0x7020d0
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x00702008: sb $v0, 0x115($a0)
    a1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0070200c: lhu $a1, 0xbd2($s0)
    a0 = 0x72 << 16;                                            // 0x00702010: lui $a0, 0x72
    v1 = 0x72 << 16;                                            // 0x00702014: lui $v1, 0x72
    a0 = 0x00719fb0;  // a0 + -0x6050                           // 0x00702018: addiu $a0, $a0, -0x6050
    v1 = 0x0071a060;  // v1 + -0x5fa0                           // 0x0070201c: addiu $v1, $v1, -0x5fa0
    at = 0x73 << 16;                                            // 0x00702020: lui $at, 0x73
    a1 = a1 << 2;                                               // 0x00702024: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00702028: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0070202c: lw $a0, 0($a0)
    *(uint32_t*)((s0) + 0x1a8) = a0;                            // 0x00702030: sw $a0, 0x1a8($s0)
    a0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00702034: lhu $a0, 0xbd2($s0)
    a0 = a0 << 2;                                               // 0x00702038: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0070203c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00702040: lw $v1, 0($v1)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x00702044: sw $v1, 0x1d8($s0)
    a0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00702048: lhu $a0, 0xbd2($s0)
    v1 = g_007350e4;  // Global at 0x007350e4                   // 0x0070204c: lw $v1, 0x50e4($at)
    a0 = a0 << 2;                                               // 0x00702050: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00702054: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00702058: lw $v1, 0($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0070205c: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00702060: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00702064: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00702068: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0070206c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x00702070: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x00702074: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x00702078: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0070207c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00702080: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x00702084: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00702088: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0070208c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00702090: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x00702094: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00702098: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0070209c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x007020a0: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x007020a4: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x007020a8: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x007020ac: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x007020b0: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x007020b4: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x007020b8: swc1 $f0, 0x1c8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007020bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007020c0: lq $s0, 0($sp)
    return;                                                     // 0x007020c4: jr $ra
    sp = sp + 0x20;                                             // 0x007020c8: addiu $sp, $sp, 0x20
}