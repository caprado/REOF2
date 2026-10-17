void func_0056d970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d970: lw $v0, -0x5d94($gp)
    v1 = 2;                                                     // 0x0056d974: addiu $v1, $zero, 2
    a1 = 0xff00 << 16;                                          // 0x0056d978: lui $a1, 0xff00
    *(uint8_t*)((v0) + 0x2e) = a0;                              // 0x0056d97c: sb $a0, 0x2e($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d980: lw $v0, -0x5d94($gp)
    a0 = 0x14;                                                  // 0x0056d984: addiu $a0, $zero, 0x14
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x0056d988: sb $v1, 1($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d98c: lw $v0, -0x5d94($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x0056d990: sb $zero, 2($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056d994: lw $v0, -0x5d90($gp)
    return func_005751c0();  // Tail call                       // 0x0056d998: j 0x5751c0
    *(uint8_t*)(v0) = v1;                                       // 0x0056d99c: sb $v1, 0($v0)
}