void func_00677d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00677d70: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00677d74: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677d78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00677d7c: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 0xbb5);                              // 0x00677d80: lb $a2, 0xbb5($a0)
    func_00615370();  // 615370                                 // 0x00677d84: jal 0x615370
    s0 = a0;                                                    // 0x00677d88: move $s0, $a0
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00677d8c: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00677d90: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00677d94: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00677d98: addiu $a1, $s0, 0xc60
    v0 = 0x3f80 << 16;                                          // 0x00677d9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00677da0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00677da4: jal 0x55eb00
    a0 = s0;                                                    // 0x00677da8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677dac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677db0: lq $s0, 0($sp)
    return;                                                     // 0x00677db4: jr $ra
    sp = sp + 0x20;                                             // 0x00677db8: addiu $sp, $sp, 0x20
}