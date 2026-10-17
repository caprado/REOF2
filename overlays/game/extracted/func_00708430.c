void func_00708430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708430: addiu $sp, $sp, -0x20
    v1 = 0x72 << 16;                                            // 0x00708434: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708438: sd $ra, 0x10($sp)
    v0 = 0x72 << 16;                                            // 0x0070843c: lui $v0, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x00708440: sq $s0, 0($sp)
    v1 = 0x00719fb0;  // v1 + -0x6050                           // 0x00708444: addiu $v1, $v1, -0x6050
    *(uint8_t*)((a0) + 0xd6b) = 0;                              // 0x00708448: sb $zero, 0xd6b($a0)
    v0 = 0x0071a060;  // v0 + -0x5fa0                           // 0x0070844c: addiu $v0, $v0, -0x5fa0
    *(uint16_t*)((a0) + 0xd6e) = 0;                             // 0x00708450: sh $zero, 0xd6e($a0)
    at = 0x73 << 16;                                            // 0x00708454: lui $at, 0x73
    *(uint16_t*)((a0) + 0xc4c) = 0;                             // 0x00708458: sh $zero, 0xc4c($a0)
    s0 = a0;                                                    // 0x0070845c: move $s0, $a0
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x00708460: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x00708464: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x00708468: sb $a1, 0x115($a0)
    a1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x0070846c: lhu $a1, 0xbd2($a0)
    a1 = a1 << 2;                                               // 0x00708470: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00708474: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00708478: lw $v1, 0($v1)
    *(uint32_t*)((a0) + 0x1a8) = v1;                            // 0x0070847c: sw $v1, 0x1a8($a0)
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x00708480: lhu $v1, 0xbd2($a0)
    v1 = v1 << 2;                                               // 0x00708484: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00708488: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070848c: lw $v0, 0($v0)
    *(uint32_t*)((a0) + 0x1d8) = v0;                            // 0x00708490: sw $v0, 0x1d8($a0)
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x00708494: lhu $v1, 0xbd2($a0)
    v0 = g_007350e4;  // Global at 0x007350e4                   // 0x00708498: lw $v0, 0x50e4($at)
    v1 = v1 << 2;                                               // 0x0070849c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007084a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007084a4: lw $v0, 0($v0)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x007084a8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007084ac: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007084b0: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007084b4: lwc1 $f0, 0xc($v0)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x007084b8: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x007084bc: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x007084c0: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x007084c4: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x007084c8: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x007084cc: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x007084d0: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x007084d4: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x007084d8: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x007084dc: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x007084e0: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x007084e4: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x007084e8: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x007084ec: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x007084f0: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x007084f4: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x007084f8: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x007084fc: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x00708500: swc1 $f1, 0x1c4($a0)
    func_00708890();  // 708890                                 // 0x00708504: jal 0x708890
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x00708508: swc1 $f0, 0x1c8($a0)
    if (v0 == 0) goto label_0x708530;                           // 0x0070850c: beqz $v0, 0x708530
    a0 = s0;                                                    // 0x00708510: move $a0, $s0
    a0 = 7;                                                     // 0x00708514: addiu $a0, $zero, 7
    v1 = 0xff;                                                  // 0x00708518: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0070851c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00708520: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00708524: sb $v1, 0xa($s0)
    goto label_0x708538;                                        // 0x00708528: b 0x708538
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070852c: sb $zero, 0xb($s0)
label_0x708530:
    func_00708550();  // 708550                                 // 0x00708530: jal 0x708550
    /* nop */                                                   // 0x00708534: nop 
label_0x708538:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708538: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070853c: lq $s0, 0($sp)
    return;                                                     // 0x00708540: jr $ra
    sp = sp + 0x20;                                             // 0x00708544: addiu $sp, $sp, 0x20
}