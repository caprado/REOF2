void func_00583760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583760: lw $a2, -0x5d74($gp)
    v1 = a0 & 0xff;                                             // 0x00583764: andi $v1, $a0, 0xff
    a1 = v1 << 3;                                               // 0x00583768: sll $a1, $v1, 3
    a0 = 0x5e << 16;                                            // 0x0058376c: lui $a0, 0x5e
    v1 = 0x5e << 16;                                            // 0x00583770: lui $v1, 0x5e
    a0 = 0x005e34d0;  // a0 + 0x34d0                            // 0x00583774: addiu $a0, $a0, 0x34d0
    v1 = 0x005e34e0;  // v1 + 0x34e0                            // 0x00583778: addiu $v1, $v1, 0x34e0
    a0 = a0 + a1;                                               // 0x0058377c: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x00583780: addu $v1, $v1, $a1
    a1 = *(int16_t*)((a2) + 0x124);                             // 0x00583784: lh $a1, 0x124($a2)
    a1 = a1 + a2;                                               // 0x00583788: addu $a1, $a1, $a2
    a1 = *(uint8_t*)((a1) + 0x168);                             // 0x0058378c: lbu $a1, 0x168($a1)
    a0 = a1 + a0;                                               // 0x00583790: addu $a0, $a1, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00583794: lbu $a0, 0($a0)
    *(uint8_t*)((a2) + 0x180) = a0;                             // 0x00583798: sb $a0, 0x180($a2)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058379c: lw $a1, -0x5d74($gp)
    a0 = *(int16_t*)((a1) + 0x124);                             // 0x005837a0: lh $a0, 0x124($a1)
    a0 = a0 + a1;                                               // 0x005837a4: addu $a0, $a0, $a1
    a0 = *(uint8_t*)((a0) + 0x168);                             // 0x005837a8: lbu $a0, 0x168($a0)
    v1 = a0 + v1;                                               // 0x005837ac: addu $v1, $a0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x005837b0: lbu $v1, 0($v1)
    return;                                                     // 0x005837b4: jr $ra
    *(uint8_t*)((a1) + 0x181) = v1;                             // 0x005837b8: sb $v1, 0x181($a1)
}