void func_00587490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint16_t*)((a1) + 0x28);                             // 0x00587490: lhu $a3, 0x28($a1)
    a2 = *(uint16_t*)((a1) + 0x2c);                             // 0x00587494: lhu $a2, 0x2c($a1)
    v1 = *(uint16_t*)((a0) + 0x30);                             // 0x00587498: lhu $v1, 0x30($a0)
    a2 = a3 + a2;                                               // 0x0058749c: addu $a2, $a3, $a2
    v1 = v1 + a2;                                               // 0x005874a0: addu $v1, $v1, $a2
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005874a4: sh $v1, 0x28($a0)
    a2 = *(uint16_t*)((a1) + 0x2a);                             // 0x005874a8: lhu $a2, 0x2a($a1)
    v1 = *(uint16_t*)((a0) + 0x30);                             // 0x005874ac: lhu $v1, 0x30($a0)
    a1 = *(uint16_t*)((a1) + 0x2e);                             // 0x005874b0: lhu $a1, 0x2e($a1)
    a1 = a2 + a1;                                               // 0x005874b4: addu $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x005874b8: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0x2a) = v1;                             // 0x005874bc: sh $v1, 0x2a($a0)
    *(uint16_t*)((a0) + 0x2c) = 0;                              // 0x005874c0: sh $zero, 0x2c($a0)
    return;                                                     // 0x005874c4: jr $ra
    *(uint16_t*)((a0) + 0x2e) = 0;                              // 0x005874c8: sh $zero, 0x2e($a0)
}