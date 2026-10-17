void func_005bd9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x005bd9e0: lbu $v1, 3($a0)
    at = (v1 < 4) ? 1 : 0;                                      // 0x005bd9e4: slti $at, $v1, 4
    if (at == 0) goto label_0x5bda08;                           // 0x005bd9e8: beqz $at, 0x5bda08
    /* nop */                                                   // 0x005bd9ec: nop 
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x005bd9f0: lwc1 $f0, 0x3c($a0)
    a0 = v1 << 2;                                               // 0x005bd9f4: sll $a0, $v1, 2
    v1 = 0x75 << 16;                                            // 0x005bd9f8: lui $v1, 0x75
    v1 = 0x00755b30;  // v1 + 0x5b30                            // 0x005bd9fc: addiu $v1, $v1, 0x5b30
    v1 = v1 + a0;                                               // 0x005bda00: addu $v1, $v1, $a0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005bda04: swc1 $f0, 0($v1)
label_0x5bda08:
    return;                                                     // 0x005bda08: jr $ra
}