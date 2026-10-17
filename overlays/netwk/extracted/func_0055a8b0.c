void func_0055a8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xffff;                                           // 0x0055a8b0: andi $v1, $a0, 0xffff
    v0 = 0x164;                                                 // 0x0055a8b4: addiu $v0, $zero, 0x164
    t5 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0055a8b8: mult $t5, $v1, $v0
    t4 = 0x64 << 16;                                            // 0x0055a8bc: lui $t4, 0x64
    t4 = 0x0063e6ce;  // t4 + -0x1932                           // 0x0055a8c0: addiu $t4, $t4, -0x1932
    t3 = 0x64 << 16;                                            // 0x0055a8c4: lui $t3, 0x64
    t3 = 0x0063e6d0;  // t3 + -0x1930                           // 0x0055a8c8: addiu $t3, $t3, -0x1930
    t2 = 0x64 << 16;                                            // 0x0055a8cc: lui $t2, 0x64
    t2 = 0x0063e6d2;  // t2 + -0x192e                           // 0x0055a8d0: addiu $t2, $t2, -0x192e
    a0 = 0x64 << 16;                                            // 0x0055a8d4: lui $a0, 0x64
    t4 = t4 + t5;                                               // 0x0055a8d8: addu $t4, $t4, $t5
    a0 = 0x0063e6d4;  // a0 + -0x192c                           // 0x0055a8dc: addiu $a0, $a0, -0x192c
    t4 = *(uint16_t*)(t4);                                      // 0x0055a8e0: lhu $t4, 0($t4)
    v1 = 0x64 << 16;                                            // 0x0055a8e4: lui $v1, 0x64
    v1 = 0x0063e6d6;  // v1 + -0x192a                           // 0x0055a8e8: addiu $v1, $v1, -0x192a
    t3 = t3 + t5;                                               // 0x0055a8ec: addu $t3, $t3, $t5
    t2 = t2 + t5;                                               // 0x0055a8f0: addu $t2, $t2, $t5
    a0 = a0 + t5;                                               // 0x0055a8f4: addu $a0, $a0, $t5
    v1 = v1 + t5;                                               // 0x0055a8f8: addu $v1, $v1, $t5
    v0 = 0;                                                     // 0x0055a8fc: move $v0, $zero
    *(uint16_t*)(a1) = t4;                                      // 0x0055a900: sh $t4, 0($a1)
    a1 = *(uint16_t*)(t3);                                      // 0x0055a904: lhu $a1, 0($t3)
    *(uint16_t*)(a2) = a1;                                      // 0x0055a908: sh $a1, 0($a2)
    a1 = *(uint16_t*)(t2);                                      // 0x0055a90c: lhu $a1, 0($t2)
    *(uint16_t*)(a3) = a1;                                      // 0x0055a910: sh $a1, 0($a3)
    a0 = *(uint16_t*)(a0);                                      // 0x0055a914: lhu $a0, 0($a0)
    *(uint16_t*)(t0) = a0;                                      // 0x0055a918: sh $a0, 0($t0)
    v1 = *(uint16_t*)(v1);                                      // 0x0055a91c: lhu $v1, 0($v1)
    return;                                                     // 0x0055a920: jr $ra
    *(uint16_t*)(t1) = v1;                                      // 0x0055a924: sh $v1, 0($t1)
}