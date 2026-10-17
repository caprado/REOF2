void func_007d7050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1 << 2;                                               // 0x007d7050: sll $a3, $a1, 2
    v1 = 0x80 << 16;                                            // 0x007d7054: lui $v1, 0x80
    a3 = a3 + a1;                                               // 0x007d7058: addu $a3, $a3, $a1
    v1 = 0x0080585c;  // v1 + 0x585c                            // 0x007d705c: addiu $v1, $v1, 0x585c
    a3 = a3 << 3;                                               // 0x007d7060: sll $a3, $a3, 3
    a2 = a2 << 6;                                               // 0x007d7064: sll $a2, $a2, 6
    a1 = a3 + a1;                                               // 0x007d7068: addu $a1, $a3, $a1
    a1 = a1 << 2;                                               // 0x007d706c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x007d7070: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x007d7074: lw $v1, 0($v1)
    v1 = v1 + a2;                                               // 0x007d7078: addu $v1, $v1, $a2
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x007d707c: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x007d7080: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x007d7084: lwc1 $f0, 0xc($v1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x007d7088: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x007d708c: swc1 $f1, 4($a0)
    return;                                                     // 0x007d7090: jr $ra
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007d7094: swc1 $f0, 8($a0)
}