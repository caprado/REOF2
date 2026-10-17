void func_0055f480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0055f480: addiu $sp, $sp, -0x70
    at = 0x31 << 16;                                            // 0x0055f484: lui $at, 0x31
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0055f488: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055f48c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055f490: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0055f494: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055f498: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055f49c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055f4a0: swc1 $f20, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055f4a4: lbu $v0, 0x37ac($at)
    s2 = *(int32_t*)((a0) + 0x34);                              // 0x0055f4a8: lw $s2, 0x34($a0)
    if (v0 == 0) goto label_0x55f4c4;                           // 0x0055f4ac: beqz $v0, 0x55f4c4
    s1 = s3 + 0x1e4;                                            // 0x0055f4b0: addiu $s1, $s3, 0x1e4
    v0 = 0x4000 << 16;                                          // 0x0055f4b4: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055f4b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055f4bc: nop 
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x0055f4c0: mul.s $f12, $f12, $f0
label_0x55f4c4:
    FPU_F20 = *(float*)(s1);  // Load float                     // 0x0055f4c4: lwc1 $f20, 0($s1)
    func_0055e750();  // 55e750                                 // 0x0055f4c8: jal 0x55e750
    a0 = s1;                                                    // 0x0055f4cc: move $a0, $s1
    s0 = (int64_t)v0 << 0x38;                                   // 0x0055f4d0: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0055f4d4: dsra32 $s0, $s0, 0x18
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x0055f4d8: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x55f5c0;                           // 0x0055f4dc: bnez $v0, 0x55f5c0
    /* nop */                                                   // 0x0055f4e0: nop 
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0055f4e4: lwc1 $f12, 0($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055f4e8: mtc1 $zero, $f0
    /* nop */                                                   // 0x0055f4ec: nop 
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x0055f4f0: c.eq.s $f0, $f12
    if (FPU_cond) goto label_0x55f5b4;                          // 0x0055f4f4: bc1t 0x55f5b4
    /* nop */                                                   // 0x0055f4f8: nop 
    v0 = *(int32_t*)(s2);                                       // 0x0055f4fc: lw $v0, 0($s2)
    func_00192fa0();  // 192fa0                                 // 0x0055f500: jal 0x192fa0
    a0 = *(int32_t*)(v0);                                       // 0x0055f504: lw $a0, 0($v0)
    v0 = *(int32_t*)(s2);                                       // 0x0055f508: lw $v0, 0($s2)
    FPU_F13 = *(float*)((s1) + 4);  // Load float               // 0x0055f50c: lwc1 $f13, 4($s1)
    FPU_F12 = FPU_F20;                                          // 0x0055f510: mov.s $f12, $f20
    a1 = *(int32_t*)((v0) + 4);                                 // 0x0055f514: lw $a1, 4($v0)
    func_00192370();  // 192370                                 // 0x0055f518: jal 0x192370
    a0 = sp + 0x60;                                             // 0x0055f51c: addiu $a0, $sp, 0x60
    v0 = *(int32_t*)(s2);                                       // 0x0055f520: lw $v0, 0($s2)
    FPU_F12 = *(float*)((s1) + 8);  // Load float               // 0x0055f524: lwc1 $f12, 8($s1)
    FPU_F13 = *(float*)(s1);  // Load float                     // 0x0055f528: lwc1 $f13, 0($s1)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x0055f52c: lw $a1, 4($v0)
    func_00192370();  // 192370                                 // 0x0055f530: jal 0x192370
    a0 = s3 + 0x4e4;                                            // 0x0055f534: addiu $a0, $s3, 0x4e4
    FPU_F1 = *(float*)((s3) + 0x4e4);  // Load float            // 0x0055f538: lwc1 $f1, 0x4e4($s3)
    v0 = s0;                                                    // 0x0055f53c: move $v0, $s0
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x0055f540: lwc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055f544: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x4e4) = FPU_F0;  // Store float           // 0x0055f548: swc1 $f0, 0x4e4($s3)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x0055f54c: lwc1 $f1, 0x64($sp)
    FPU_F0 = *(float*)((s3) + 0x4e8);  // Load float            // 0x0055f550: lwc1 $f0, 0x4e8($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055f554: add.s $f0, $f0, $f1
    *(float*)((s3) + 0x4e8) = FPU_F0;  // Store float           // 0x0055f558: swc1 $f0, 0x4e8($s3)
    FPU_F1 = *(float*)((sp) + 0x68);  // Load float             // 0x0055f55c: lwc1 $f1, 0x68($sp)
    FPU_F0 = *(float*)((s3) + 0x4ec);  // Load float            // 0x0055f560: lwc1 $f0, 0x4ec($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055f564: add.s $f0, $f0, $f1
    *(float*)((s3) + 0x4ec) = FPU_F0;  // Store float           // 0x0055f568: swc1 $f0, 0x4ec($s3)
    v1 = *(int32_t*)(s2);                                       // 0x0055f56c: lw $v1, 0($s2)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0055f570: lw $v1, 4($v1)
    FPU_F2 = *(float*)((v1) + 0x70);  // Load float             // 0x0055f574: lwc1 $f2, 0x70($v1)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x0055f578: lwc1 $f1, 0x74($v1)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0055f57c: lwc1 $f0, 0x78($v1)
    *(float*)((s3) + 0x508) = FPU_F2;  // Store float           // 0x0055f580: swc1 $f2, 0x508($s3)
    *(float*)((s3) + 0x50c) = FPU_F1;  // Store float           // 0x0055f584: swc1 $f1, 0x50c($s3)
    *(float*)((s3) + 0x510) = FPU_F0;  // Store float           // 0x0055f588: swc1 $f0, 0x510($s3)
    v1 = *(int32_t*)(s2);                                       // 0x0055f58c: lw $v1, 0($s2)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0055f590: lw $v1, 4($v1)
    *(uint32_t*)((v1) + 0x70) = 0;                              // 0x0055f594: sw $zero, 0x70($v1)
    v1 = *(int32_t*)(s2);                                       // 0x0055f598: lw $v1, 0($s2)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0055f59c: lw $v1, 4($v1)
    *(uint32_t*)((v1) + 0x74) = 0;                              // 0x0055f5a0: sw $zero, 0x74($v1)
    v1 = *(int32_t*)(s2);                                       // 0x0055f5a4: lw $v1, 0($s2)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0055f5a8: lw $v1, 4($v1)
    goto label_0x55f5e0;                                        // 0x0055f5ac: b 0x55f5e0
    *(uint32_t*)((v1) + 0x78) = 0;                              // 0x0055f5b0: sw $zero, 0x78($v1)
label_0x55f5b4:
    *(float*)((s3) + 0x508) = FPU_F0;  // Store float           // 0x0055f5b4: swc1 $f0, 0x508($s3)
    *(float*)((s3) + 0x50c) = FPU_F0;  // Store float           // 0x0055f5b8: swc1 $f0, 0x50c($s3)
    *(float*)((s3) + 0x510) = FPU_F0;  // Store float           // 0x0055f5bc: swc1 $f0, 0x510($s3)
label_0x55f5c0:
    v0 = *(int32_t*)(s2);                                       // 0x0055f5c0: lw $v0, 0($s2)
    a0 = *(int32_t*)(v0);                                       // 0x0055f5c4: lw $a0, 0($v0)
    func_00192fa0();  // 192fa0                                 // 0x0055f5c8: jal 0x192fa0
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0055f5cc: lwc1 $f12, 0($s1)
    a1 = *(int32_t*)(s2);                                       // 0x0055f5d0: lw $a1, 0($s2)
    func_0055eea0();  // 55eea0                                 // 0x0055f5d4: jal 0x55eea0
    a0 = s3;                                                    // 0x0055f5d8: move $a0, $s3
    v0 = s0;                                                    // 0x0055f5dc: move $v0, $s0
label_0x55f5e0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0055f5e0: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055f5e4: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055f5e8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055f5ec: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f5f0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f5f4: lq $s0, 0x10($sp)
    return;                                                     // 0x0055f5f8: jr $ra
    sp = sp + 0x70;                                             // 0x0055f5fc: addiu $sp, $sp, 0x70
}