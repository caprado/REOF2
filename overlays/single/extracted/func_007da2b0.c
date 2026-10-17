void func_007da2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007da2b0: addiu $sp, $sp, -0x40
    v0 = 0x4120 << 16;                                          // 0x007da2b4: lui $v0, 0x4120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007da2b8: sd $ra, 0x10($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x007da2bc: mtc1 $v0, $f2
    *(vec128_t*)(sp) = s0;                                      // 0x007da2c0: sq $s0, 0($sp)
    t1 = sp + 0x30;                                             // 0x007da2c4: addiu $t1, $sp, 0x30
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x007da2c8: lwc1 $f3, 0($a0)
    s0 = a2;                                                    // 0x007da2cc: move $s0, $a2
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x007da2d0: lwc1 $f1, 4($a0)
    v0 = 1 << 16;                                               // 0x007da2d4: lui $v0, 1
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007da2d8: lwc1 $f0, 8($a0)
    v1 = sp + 0x20;                                             // 0x007da2dc: addiu $v1, $sp, 0x20
    t3 = sp + 0x34;                                             // 0x007da2e0: addiu $t3, $sp, 0x34
    t2 = sp + 0x24;                                             // 0x007da2e4: addiu $t2, $sp, 0x24
    a2 = 0x0001ffff;  // v0 | 0xffff                            // 0x007da2e8: ori $a2, $v0, 0xffff
    a3 = 0;                                                     // 0x007da2ec: move $a3, $zero
    t0 = s0;                                                    // 0x007da2f0: move $t0, $s0
    *(float*)(t1) = FPU_F3;  // Store float                     // 0x007da2f4: swc1 $f3, 0($t1)
    a0 = t1;                                                    // 0x007da2f8: move $a0, $t1
    *(float*)((t1) + 4) = FPU_F1;  // Store float               // 0x007da2fc: swc1 $f1, 4($t1)
    *(float*)((t1) + 8) = FPU_F0;  // Store float               // 0x007da300: swc1 $f0, 8($t1)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x007da304: lwc1 $f3, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x007da308: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x007da30c: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x007da310: swc1 $f3, 0($v1)
    a1 = v1;                                                    // 0x007da314: move $a1, $v1
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x007da318: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007da31c: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)(t3);  // Load float                      // 0x007da320: lwc1 $f0, 0($t3)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x007da324: add.s $f0, $f0, $f2
    *(float*)(t3) = FPU_F0;  // Store float                     // 0x007da328: swc1 $f0, 0($t3)
    FPU_F1 = FPU_F0;                                            // 0x007da32c: mov.s $f1, $f0
    FPU_F0 = FPU_F1 + FPU_F2;                                   // 0x007da330: add.s $f0, $f1, $f2
    *(float*)(t2) = FPU_F1;  // Store float                     // 0x007da334: swc1 $f1, 0($t2)
    func_00549a00();  // 549a00                                 // 0x007da338: jal 0x549a00
    *(float*)(t2) = FPU_F0;  // Store float                     // 0x007da33c: swc1 $f0, 0($t2)
    if (v0 == 0) goto label_0x7da3c0;                           // 0x007da340: beqz $v0, 0x7da3c0
    /* nop */                                                   // 0x007da344: nop 
    v1 = *(uint16_t*)(s0);                                      // 0x007da348: lhu $v1, 0($s0)
    v0 = 0 | 0x8000;                                            // 0x007da34c: ori $v0, $zero, 0x8000
    if (v1 == v0) goto label_0x7da3c4;                          // 0x007da350: beq $v1, $v0, 0x7da3c4
    v0 = 0;                                                     // 0x007da354: move $v0, $zero
    v0 = 0x1000;                                                // 0x007da358: addiu $v0, $zero, 0x1000
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da35c: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da360: nop 
    v0 = 0x80;                                                  // 0x007da364: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da368: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da36c: nop 
    v0 = 0x100;                                                 // 0x007da370: addiu $v0, $zero, 0x100
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da374: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da378: nop 
    v0 = 0x40;                                                  // 0x007da37c: addiu $v0, $zero, 0x40
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da380: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da384: nop 
    v0 = 0x20;                                                  // 0x007da388: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da38c: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da390: nop 
    v0 = 8;                                                     // 0x007da394: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da398: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da39c: nop 
    v0 = 0x10;                                                  // 0x007da3a0: addiu $v0, $zero, 0x10
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da3a4: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da3a8: nop 
    v0 = 4;                                                     // 0x007da3ac: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7da3c0;                          // 0x007da3b0: beq $v1, $v0, 0x7da3c0
    /* nop */                                                   // 0x007da3b4: nop 
    goto label_0x7da3c4;                                        // 0x007da3b8: b 0x7da3c4
    v0 = 1;                                                     // 0x007da3bc: addiu $v0, $zero, 1
label_0x7da3c0:
    v0 = 0;                                                     // 0x007da3c0: move $v0, $zero
label_0x7da3c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007da3c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007da3c8: lq $s0, 0($sp)
    return;                                                     // 0x007da3cc: jr $ra
    sp = sp + 0x40;                                             // 0x007da3d0: addiu $sp, $sp, 0x40
}