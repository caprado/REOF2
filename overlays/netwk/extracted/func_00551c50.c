void func_00551c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00551c50: addiu $sp, $sp, -0xa0
    at = 0x63 << 16;                                            // 0x00551c54: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00551c58: sd $ra, 0($sp)
    a1 = sp + 0x9c;                                             // 0x00551c5c: addiu $a1, $sp, 0x9c
    a0 = g_0062e210;  // Global at 0x0062e210                   // 0x00551c60: lw $a0, -0x1df0($at)
    a2 = sp + 0x98;                                             // 0x00551c64: addiu $a2, $sp, 0x98
    func_00551b90();  // 551b90                                 // 0x00551c68: jal 0x551b90
    a3 = sp + 0x94;                                             // 0x00551c6c: addiu $a3, $sp, 0x94
    func_005460a0();  // 5460a0                                 // 0x00551c70: jal 0x5460a0
    a0 = 0x10;                                                  // 0x00551c74: addiu $a0, $zero, 0x10
    func_00546080();  // 546080                                 // 0x00551c78: jal 0x546080
    a0 = 0;                                                     // 0x00551c7c: move $a0, $zero
    a2 = *(int32_t*)((sp) + 0x9c);                              // 0x00551c80: lw $a2, 0x9c($sp)
    a1 = 0x5f << 16;                                            // 0x00551c84: lui $a1, 0x5f
    a3 = *(int32_t*)((sp) + 0x98);                              // 0x00551c88: lw $a3, 0x98($sp)
    a0 = sp + 0x10;                                             // 0x00551c8c: addiu $a0, $sp, 0x10
    t0 = *(int32_t*)((sp) + 0x94);                              // 0x00551c90: lw $t0, 0x94($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x00551c94: jal 0x10a4d8
    a1 = 0x005f1370;  // a1 + 0x1370                            // 0x00551c98: addiu $a1, $a1, 0x1370
    a0 = 0x30;                                                  // 0x00551c9c: addiu $a0, $zero, 0x30
    a1 = 0x194;                                                 // 0x00551ca0: addiu $a1, $zero, 0x194
    a2 = 2;                                                     // 0x00551ca4: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00551ca8: jal 0x545fa0
    a3 = sp + 0x10;                                             // 0x00551cac: addiu $a3, $sp, 0x10
    ra = *(int64_t*)(sp);                                       // 0x00551cb0: ld $ra, 0($sp)
    return;                                                     // 0x00551cb4: jr $ra
    sp = sp + 0xa0;                                             // 0x00551cb8: addiu $sp, $sp, 0xa0
}