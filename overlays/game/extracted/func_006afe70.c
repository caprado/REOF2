void func_006afe70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006afe70: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006afe74: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006afe78: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006afe7c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006afe80: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x006afe84: lbu $v1, 4($a0)
    if (v1 != 0) goto label_0x6aff58;                           // 0x006afe88: bnez $v1, 0x6aff58
    s0 = s1 + 0x50;                                             // 0x006afe8c: addiu $s0, $s1, 0x50
    func_0018fba0();  // 18fba0                                 // 0x006afe90: jal 0x18fba0
    a0 = s0;                                                    // 0x006afe94: move $a0, $s0
    a0 = *(int16_t*)((s1) + 0x90);                              // 0x006afe98: lh $a0, 0x90($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006afe9c: lh $a1, 0x92($s1)
    a2 = *(int16_t*)((s1) + 0x94);                              // 0x006afea0: lh $a2, 0x94($s1)
    func_00343310();  // 343310                                 // 0x006afea4: jal 0x343310
    a3 = s0;                                                    // 0x006afea8: move $a3, $s0
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006afeac: lbu $v0, 0xbbb($s1)
    if (v0 == 0) goto label_0x6afed4;                           // 0x006afeb0: beqz $v0, 0x6afed4
    a0 = sp + 0x70;                                             // 0x006afeb4: addiu $a0, $sp, 0x70
    a0 = s1 + 0xd30;                                            // 0x006afeb8: addiu $a0, $s1, 0xd30
    func_00192000();  // 192000                                 // 0x006afebc: jal 0x192000
    a1 = sp + 0x30;                                             // 0x006afec0: addiu $a1, $sp, 0x30
    a0 = s0;                                                    // 0x006afec4: move $a0, $s0
    func_00191190();  // 191190                                 // 0x006afec8: jal 0x191190
    a1 = sp + 0x30;                                             // 0x006afecc: addiu $a1, $sp, 0x30
    a0 = sp + 0x70;                                             // 0x006afed0: addiu $a0, $sp, 0x70
label_0x6afed4:
    a1 = s1 + 0xd8;                                             // 0x006afed4: addiu $a1, $s1, 0xd8
    func_00191780();  // 191780                                 // 0x006afed8: jal 0x191780
    a2 = s0;                                                    // 0x006afedc: move $a2, $s0
    FPU_F2 = *(float*)((s1) + 0xe4);  // Load float             // 0x006afee0: lwc1 $f2, 0xe4($s1)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x006afee4: lwc1 $f1, 0x70($sp)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006afee8: lwc1 $f0, 0x38($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006afeec: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006afef0: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006afef4: swc1 $f0, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0xe8);  // Load float             // 0x006afef8: lwc1 $f2, 0xe8($s1)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x006afefc: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006aff00: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006aff04: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006aff08: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006aff0c: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0xec);  // Load float             // 0x006aff10: lwc1 $f2, 0xec($s1)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x006aff14: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006aff18: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006aff1c: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006aff20: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006aff24: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x006aff28: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x006aff2c: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x006aff30: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0xec) = 0;                              // 0x006aff34: sw $zero, 0xec($s1)
    *(uint32_t*)((s1) + 0xe8) = 0;                              // 0x006aff38: sw $zero, 0xe8($s1)
    *(uint32_t*)((s1) + 0xe4) = 0;                              // 0x006aff3c: sw $zero, 0xe4($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x006aff40: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x006aff44: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006aff48: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x006aff4c: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006aff50: lwc1 $f0, 0x40($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006aff54: swc1 $f0, 0x38($s0)
label_0x6aff58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006aff58: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006aff5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aff60: lq $s0, 0($sp)
    return;                                                     // 0x006aff64: jr $ra
    sp = sp + 0x80;                                             // 0x006aff68: addiu $sp, $sp, 0x80
}