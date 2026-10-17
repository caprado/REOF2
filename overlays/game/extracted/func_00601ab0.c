void func_00601ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)((a0) + 0xabc);  // Load float            // 0x00601ab0: lwc1 $f2, 0xabc($a0)
    v1 = -2;                                                    // 0x00601ab4: addiu $v1, $zero, -2
    FPU_F1 = *(float*)((a0) + 0xac0);  // Load float            // 0x00601ab8: lwc1 $f1, 0xac0($a0)
    FPU_F0 = *(float*)((a0) + 0xac4);  // Load float            // 0x00601abc: lwc1 $f0, 0xac4($a0)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x00601ac0: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x00601ac4: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00601ac8: swc1 $f0, 0x40($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00601acc: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00601ad0: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00601ad4: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00601ad8: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x00601adc: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00601ae0: swc1 $f0, 0x4c($a0)
    *(uint16_t*)((a0) + 0x90) = 0;                              // 0x00601ae4: sh $zero, 0x90($a0)
    a1 = *(int32_t*)((a0) + 0xac8);                             // 0x00601ae8: lw $a1, 0xac8($a0)
    *(uint16_t*)((a0) + 0x92) = a1;                             // 0x00601aec: sh $a1, 0x92($a0)
    *(uint16_t*)((a0) + 0x94) = 0;                              // 0x00601af0: sh $zero, 0x94($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x00601af4: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x00601af8: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x00601afc: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x00601b00: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x00601b04: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x00601b08: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x00601b0c: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x00601b10: sh $a1, 0xa6($a0)
    a1 = *(int16_t*)((a0) + 0x544);                             // 0x00601b14: lh $a1, 0x544($a0)
    v1 = a1 & v1;                                               // 0x00601b18: and $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x544) = v1;                            // 0x00601b1c: sh $v1, 0x544($a0)
    *(uint32_t*)((a0) + 0xba8) = 0;                             // 0x00601b20: sw $zero, 0xba8($a0)
    *(uint32_t*)((a0) + 0x4e4) = 0;                             // 0x00601b24: sw $zero, 0x4e4($a0)
    *(uint32_t*)((a0) + 0x4e8) = 0;                             // 0x00601b28: sw $zero, 0x4e8($a0)
    return;                                                     // 0x00601b2c: jr $ra
    *(uint32_t*)((a0) + 0x4ec) = 0;                             // 0x00601b30: sw $zero, 0x4ec($a0)
}