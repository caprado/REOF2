void func_006b4970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006b4970: lbu $a2, 0xfd1($a0)
    v1 = 0x36 << 16;                                            // 0x006b4974: lui $v1, 0x36
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006b4978: lwc1 $f2, 0x38($a0)
    v1 = 0x00362c70;  // v1 + 0x2c70                            // 0x006b497c: addiu $v1, $v1, 0x2c70
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006b4980: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006b4984: lwc1 $f0, 0x40($a0)
    a1 = a2 << 4;                                               // 0x006b4988: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x006b498c: subu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x006b4990: sll $a1, $a1, 3
    a1 = v1 + a1;                                               // 0x006b4994: addu $a1, $v1, $a1
    *(float*)((a1) + 8) = FPU_F2;  // Store float               // 0x006b4998: swc1 $f2, 8($a1)
    *(float*)((a1) + 0xc) = FPU_F1;  // Store float             // 0x006b499c: swc1 $f1, 0xc($a1)
    *(float*)((a1) + 0x10) = FPU_F0;  // Store float            // 0x006b49a0: swc1 $f0, 0x10($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006b49a4: lh $v1, 0x92($a0)
    *(uint16_t*)((a1) + 0x14) = v1;                             // 0x006b49a8: sh $v1, 0x14($a1)
    v1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006b49ac: lhu $v1, 0x1e2($a0)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x006b49b0: sb $v1, 1($a1)
    v1 = *(int32_t*)((a0) + 0x1168);                            // 0x006b49b4: lw $v1, 0x1168($a0)
    return;                                                     // 0x006b49b8: jr $ra
    *(uint32_t*)((a1) + 0x28) = v1;                             // 0x006b49bc: sw $v1, 0x28($a1)
}