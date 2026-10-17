void func_006b3710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b3710: addiu $sp, $sp, -0x30
    v1 = a1 & 0xff;                                             // 0x006b3714: andi $v1, $a1, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x006b3718: sd $ra, 0($sp)
    v0 = v1 << 4;                                               // 0x006b371c: sll $v0, $v1, 4
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006b3720: lwc1 $f2, 0x38($a0)
    v0 = v0 + v1;                                               // 0x006b3724: addu $v0, $v0, $v1
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006b3728: lwc1 $f1, 0x3c($a0)
    a2 = v0 << 8;                                               // 0x006b372c: sll $a2, $v0, 8
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006b3730: lwc1 $f0, 0x40($a0)
    a1 = sp + 0x20;                                             // 0x006b3734: addiu $a1, $sp, 0x20
    v0 = 0x48 << 16;                                            // 0x006b3738: lui $v0, 0x48
    at = 0x31 << 16;                                            // 0x006b373c: lui $at, 0x31
    v0 = 0x0047bf12;  // v0 + -0x40ee                           // 0x006b3740: addiu $v0, $v0, -0x40ee
    v0 = v0 + a2;                                               // 0x006b3744: addu $v0, $v0, $a2
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x006b3748: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x006b374c: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006b3750: swc1 $f0, 8($a1)
    v0 = *(uint16_t*)(v0);                                      // 0x006b3754: lhu $v0, 0($v0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006b3758: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x6b376c;                          // 0x006b375c: beq $v1, $v0, 0x6b376c
    v0 = 0x48 << 16;                                            // 0x006b3760: lui $v0, 0x48
    goto label_0x6b37e4;                                        // 0x006b3764: b 0x6b37e4
    v0 = 0;                                                     // 0x006b3768: move $v0, $zero
label_0x6b376c:
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006b376c: addiu $v0, $v0, -0x42d0
    v0 = v0 + a2;                                               // 0x006b3770: addu $v0, $v0, $a2
    v0 = *(int8_t*)(v0);                                        // 0x006b3774: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x6b37e0;                           // 0x006b3778: beqz $v0, 0x6b37e0
    /* nop */                                                   // 0x006b377c: nop 
    v0 = 0x48 << 16;                                            // 0x006b3780: lui $v0, 0x48
    a0 = a1;                                                    // 0x006b3784: move $a0, $a1
    v0 = 0x0047bd68;  // v0 + -0x4298                           // 0x006b3788: addiu $v0, $v0, -0x4298
    a1 = sp + 0x10;                                             // 0x006b378c: addiu $a1, $sp, 0x10
    v1 = v0 + a2;                                               // 0x006b3790: addu $v1, $v0, $a2
    a3 = 0;                                                     // 0x006b3794: move $a3, $zero
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x006b3798: lwc1 $f3, 0($v1)
    v0 = 0x4120 << 16;                                          // 0x006b379c: lui $v0, 0x4120
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x006b37a0: lwc1 $f2, 4($v1)
    a2 = -1;                                                    // 0x006b37a4: addiu $a2, $zero, -1
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006b37a8: lwc1 $f1, 8($v1)
    t0 = sp + 0x2c;                                             // 0x006b37ac: addiu $t0, $sp, 0x2c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b37b0: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x006b37b4: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x006b37b8: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006b37bc: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x14);  // Load float             // 0x006b37c0: lwc1 $f1, 0x14($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b37c4: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x006b37c8: jal 0x549a00
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x006b37cc: swc1 $f0, 0x14($sp)
    if (v0 != 0) goto label_0x6b37e0;                           // 0x006b37d0: bnez $v0, 0x6b37e0
    /* nop */                                                   // 0x006b37d4: nop 
    goto label_0x6b37e4;                                        // 0x006b37d8: b 0x6b37e4
    v0 = 1;                                                     // 0x006b37dc: addiu $v0, $zero, 1
label_0x6b37e0:
    v0 = 0;                                                     // 0x006b37e0: move $v0, $zero
label_0x6b37e4:
    ra = *(int64_t*)(sp);                                       // 0x006b37e4: ld $ra, 0($sp)
    return;                                                     // 0x006b37e8: jr $ra
    sp = sp + 0x30;                                             // 0x006b37ec: addiu $sp, $sp, 0x30
}