void func_005d32b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d32b0: addiu $sp, $sp, -0x20
    a0 = 0x72 << 16;                                            // 0x005d32b4: lui $a0, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x005d32b8: sd $ra, 0($sp)
    v0 = 5;                                                     // 0x005d32bc: addiu $v0, $zero, 5
    t2 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d32c0: lw $t2, -0x6000($gp)
    t1 = 0x20;                                                  // 0x005d32c4: addiu $t1, $zero, 0x20
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x005d32c8: sw $v0, 0x10($sp)
    v1 = 0x19;                                                  // 0x005d32cc: addiu $v1, $zero, 0x19
    v0 = 0xff80 << 16;                                          // 0x005d32d0: lui $v0, 0xff80
    a0 = 0x0071ba48;  // a0 + -0x45b8                           // 0x005d32d4: addiu $a0, $a0, -0x45b8
    a3 = 0xff804000;  // v0 | 0x4000                            // 0x005d32d8: ori $a3, $v0, 0x4000
    a1 = sp + 0x10;                                             // 0x005d32dc: addiu $a1, $sp, 0x10
    a2 = 1;                                                     // 0x005d32e0: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x005d32e4: move $t0, $zero
    v0 = *(uint16_t*)((t2) + 0x31c);                            // 0x005d32e8: lhu $v0, 0x31c($t2)
    *(uint16_t*)((sp) + 0x14) = v0;                             // 0x005d32ec: sh $v0, 0x14($sp)
    *(uint16_t*)((sp) + 0x18) = t1;                             // 0x005d32f0: sh $t1, 0x18($sp)
    *(uint16_t*)((sp) + 0x1a) = v1;                             // 0x005d32f4: sh $v1, 0x1a($sp)
    func_005d2fb0();  // 5d2fb0                                 // 0x005d32f8: jal 0x5d2fb0
    *(uint16_t*)((sp) + 0x16) = 0;                              // 0x005d32fc: sh $zero, 0x16($sp)
    a0 = 0x72 << 16;                                            // 0x005d3300: lui $a0, 0x72
    a1 = 2;                                                     // 0x005d3304: addiu $a1, $zero, 2
    a0 = 0x0071ba30;  // a0 + -0x45d0                           // 0x005d3308: addiu $a0, $a0, -0x45d0
    a2 = -1;                                                    // 0x005d330c: addiu $a2, $zero, -1
    func_005d2d80();  // 5d2d80                                 // 0x005d3310: jal 0x5d2d80
    a3 = 0;                                                     // 0x005d3314: move $a3, $zero
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d3318: lw $a0, -0x6000($gp)
    v1 = *(uint16_t*)((a0) + 0x31c);                            // 0x005d331c: lhu $v1, 0x31c($a0)
    v1 = v1 + 1;                                                // 0x005d3320: addiu $v1, $v1, 1
    v1 = v1 & 0x1f;                                             // 0x005d3324: andi $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x31c) = v1;                            // 0x005d3328: sh $v1, 0x31c($a0)
    ra = *(int64_t*)(sp);                                       // 0x005d332c: ld $ra, 0($sp)
    return;                                                     // 0x005d3330: jr $ra
    sp = sp + 0x20;                                             // 0x005d3334: addiu $sp, $sp, 0x20
}