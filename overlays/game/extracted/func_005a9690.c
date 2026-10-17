void func_005a9690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)((a0) + 0x34);                              // 0x005a9690: lw $a0, 0x34($a0)
    v1 = 0x4c << 16;                                            // 0x005a9694: lui $v1, 0x4c
    v1 = 0x004c4290;  // v1 + 0x4290                            // 0x005a9698: addiu $v1, $v1, 0x4290
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005a969c: lhu $a1, 8($a0)
    a0 = a1 << 3;                                               // 0x005a96a0: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x005a96a4: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x005a96a8: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x005a96ac: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005a96b0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005a96b4: addu $v1, $v1, $a0
    *(float*)((v1) + 4) = FPU_F12;  // Store float              // 0x005a96b8: swc1 $f12, 4($v1)
    *(float*)((v1) + 8) = FPU_F13;  // Store float              // 0x005a96bc: swc1 $f13, 8($v1)
    return;                                                     // 0x005a96c0: jr $ra
    *(float*)((v1) + 0xc) = FPU_F14;  // Store float            // 0x005a96c4: swc1 $f14, 0xc($v1)
}