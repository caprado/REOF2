void func_006fdd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fdd90: addiu $sp, $sp, -0x20
    v0 = 0x4000 << 16;                                          // 0x006fdd94: lui $v0, 0x4000
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fdd98: sd $ra, 0x10($sp)
    v1 = 0x75 << 16;                                            // 0x006fdd9c: lui $v1, 0x75
    *(vec128_t*)(sp) = s0;                                      // 0x006fdda0: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fdda4: mtc1 $v0, $f12
    a1 = *(uint8_t*)((a0) + 4);                                 // 0x006fdda8: lbu $a1, 4($a0)
    s0 = a0;                                                    // 0x006fddac: move $s0, $a0
    v1 = 0x0074feec;  // v1 + -0x114                            // 0x006fddb0: addiu $v1, $v1, -0x114
    a0 = 0x75 << 16;                                            // 0x006fddb4: lui $a0, 0x75
    v0 = a1 << 4;                                               // 0x006fddb8: sll $v0, $a1, 4
    a0 = 0x0074fee0;  // a0 + -0x120                            // 0x006fddbc: addiu $a0, $a0, -0x120
    a0 = a0 + v0;                                               // 0x006fddc0: addu $a0, $a0, $v0
    v0 = v1 + v0;                                               // 0x006fddc4: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x006fddc8: lh $a1, 0($v0)
    func_005b1210();  // 5b1210                                 // 0x006fddcc: jal 0x5b1210
    a2 = 0x27;                                                  // 0x006fddd0: addiu $a2, $zero, 0x27
    func_00545800();  // 545800                                 // 0x006fddd4: jal 0x545800
    a0 = s0;                                                    // 0x006fddd8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fdddc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fdde0: lq $s0, 0($sp)
    return;                                                     // 0x006fdde4: jr $ra
    sp = sp + 0x20;                                             // 0x006fdde8: addiu $sp, $sp, 0x20
}