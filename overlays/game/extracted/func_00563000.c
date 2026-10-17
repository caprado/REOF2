void func_00563000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00563000: addiu $sp, $sp, -0x60
    v1 = 2;                                                     // 0x00563004: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00563008: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056300c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xd00);                             // 0x00563010: lbu $a1, 0xd00($a0)
    if (a1 == v1) goto label_0x5630e0;                          // 0x00563014: beq $a1, $v1, 0x5630e0
    s0 = a0;                                                    // 0x00563018: move $s0, $a0
    v1 = 1;                                                     // 0x0056301c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x563038;                          // 0x00563020: beq $a1, $v1, 0x563038
    /* nop */                                                   // 0x00563024: nop 
    if (a1 == 0) goto label_0x5630e0;                           // 0x00563028: beqz $a1, 0x5630e0
    /* nop */                                                   // 0x0056302c: nop 
    goto label_0x5630e4;                                        // 0x00563030: b 0x5630e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00563034: ld $ra, 0x10($sp)
label_0x563038:
    v1 = *(int16_t*)((s0) + 0xcfc);                             // 0x00563038: lh $v1, 0xcfc($s0)
    v1 = v1 + -1;                                               // 0x0056303c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcfc) = v1;                            // 0x00563040: sh $v1, 0xcfc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00563044: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00563048: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5630e0;                            // 0x0056304c: bgtz $v1, 0x5630e0
    /* nop */                                                   // 0x00563050: nop 
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00563054: lwc1 $f2, 0x38($s0)
    v1 = sp + 0x30;                                             // 0x00563058: addiu $v1, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0056305c: lwc1 $f1, 0x3c($s0)
    v0 = 0x42f0 << 16;                                          // 0x00563060: lui $v0, 0x42f0
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00563064: lwc1 $f0, 0x40($s0)
    a1 = sp + 0x50;                                             // 0x00563068: addiu $a1, $sp, 0x50
    a2 = sp + 0x40;                                             // 0x0056306c: addiu $a2, $sp, 0x40
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00563070: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00563074: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00563078: swc1 $f0, 8($v1)
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x0056307c: sw $v0, 0x58($sp)
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x00563080: sw $zero, 0x50($sp)
    func_00611cf0();  // 611cf0                                 // 0x00563084: jal 0x611cf0
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x00563088: sw $zero, 0x54($sp)
    FPU_F3 = *(float*)((sp) + 0x30);  // Load float             // 0x0056308c: lwc1 $f3, 0x30($sp)
    v0 = 0xc448 << 16;                                          // 0x00563090: lui $v0, 0xc448
    FPU_F2 = *(float*)((sp) + 0x40);  // Load float             // 0x00563094: lwc1 $f2, 0x40($sp)
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x00563098: sw $v0, 0x34($sp)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0056309c: lwc1 $f1, 0x38($sp)
    v0 = 0x3f80 << 16;                                          // 0x005630a0: lui $v0, 0x3f80
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005630a4: lwc1 $f0, 0x48($sp)
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x005630a8: sw $v0, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x005630ac: sw $v0, 0x24($sp)
    a0 = sp + 0x30;                                             // 0x005630b0: addiu $a0, $sp, 0x30
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x005630b4: sw $v0, 0x28($sp)
    a1 = sp + 0x20;                                             // 0x005630b8: addiu $a1, $sp, 0x20
    a2 = 6;                                                     // 0x005630bc: addiu $a2, $zero, 6
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005630c0: add.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005630c4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x30) = FPU_F2;  // Store float            // 0x005630c8: swc1 $f2, 0x30($sp)
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005630cc: swc1 $f0, 0x38($sp)
    v0 = *(uint8_t*)((s0) + 0xd00);                             // 0x005630d0: lbu $v0, 0xd00($s0)
    v0 = v0 + 1;                                                // 0x005630d4: addiu $v0, $v0, 1
    func_005bdc00();  // 5bdc00                                 // 0x005630d8: jal 0x5bdc00
    *(uint8_t*)((s0) + 0xd00) = v0;                             // 0x005630dc: sb $v0, 0xd00($s0)
label_0x5630e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005630e0: ld $ra, 0x10($sp)
label_0x5630e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005630e4: lq $s0, 0($sp)
    return;                                                     // 0x005630e8: jr $ra
    sp = sp + 0x60;                                             // 0x005630ec: addiu $sp, $sp, 0x60
}