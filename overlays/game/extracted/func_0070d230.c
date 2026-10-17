void func_0070d230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0070d230: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x70d2b0;                           // 0x0070d234: bnez $v0, 0x70d2b0
    at = 0x25 << 16;                                            // 0x0070d238: lui $at, 0x25
    v0 = g_0024a608;  // Global at 0x0024a608                   // 0x0070d23c: lw $v0, -0x59f8($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0070d240: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0070d244: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0070d248: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0070d24c: lwc1 $f0, 0xc($v0)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x0070d250: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x0070d254: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x0070d258: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x0070d25c: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x0070d260: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x0070d264: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x0070d268: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x0070d26c: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x0070d270: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x0070d274: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x0070d278: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x0070d27c: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x0070d280: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x0070d284: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x0070d288: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x0070d28c: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x0070d290: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x0070d294: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x0070d298: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x0070d29c: swc1 $f0, 0x1c8($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x0070d2a0: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x0070d2a4: ori $v0, $v0, 1
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x0070d2a8: sb $v0, 0x115($a0)
    *(uint8_t*)((a0) + 0xbca) = 0;                              // 0x0070d2ac: sb $zero, 0xbca($a0)
label_0x70d2b0:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0070d2b0: lbu $v1, 9($a0)
    v0 = 0x75 << 16;                                            // 0x0070d2b4: lui $v0, 0x75
    v0 = 0x00750830;  // v0 + 0x830                             // 0x0070d2b8: addiu $v0, $v0, 0x830
    v1 = v1 << 2;                                               // 0x0070d2bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070d2c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070d2c4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0070d2c8: jr $v0
}