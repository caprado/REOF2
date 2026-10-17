void func_0070c740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0070c740: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x70c7b0;                           // 0x0070c744: bnez $v0, 0x70c7b0
    at = 0x25 << 16;                                            // 0x0070c748: lui $at, 0x25
    v0 = g_0024a608;  // Global at 0x0024a608                   // 0x0070c74c: lw $v0, -0x59f8($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0070c750: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0070c754: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0070c758: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0070c75c: lwc1 $f0, 0xc($v0)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x0070c760: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x0070c764: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x0070c768: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x0070c76c: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x0070c770: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x0070c774: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x0070c778: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x0070c77c: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x0070c780: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x0070c784: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x0070c788: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x0070c78c: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x0070c790: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x0070c794: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x0070c798: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x0070c79c: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x0070c7a0: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x0070c7a4: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x0070c7a8: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x0070c7ac: swc1 $f0, 0x1c8($a0)
label_0x70c7b0:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0070c7b0: lbu $v1, 9($a0)
    v0 = 0x75 << 16;                                            // 0x0070c7b4: lui $v0, 0x75
    v0 = 0x00750820;  // v0 + 0x820                             // 0x0070c7b8: addiu $v0, $v0, 0x820
    v1 = v1 << 2;                                               // 0x0070c7bc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070c7c0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070c7c4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0070c7c8: jr $v0
}